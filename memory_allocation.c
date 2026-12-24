#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <netdb.h>
#include <arpa/inet.h>
#include <time.h>
#include <stddef.h> 
#include <stdint.h>



uint32_t read_length_from_header(const unsigned char *packet) {
    uint32_t net;
    memcpy(&net, packet, 4);
    return ntohl(net);
}

int main(void) {
    // Attacker's packet: 4-byte length field, then payload
    // unsigned char packet[] = { 0xFF, 0xFF, 0xFF, 0xFF,  'A', 'A', 'A', 'A' };
    // unsigned char packet[] = { 0x00, 0x00, 0x00, 0x14,  'A', 'A', 'A', 'A' };
    // unsigned char packet[] = { 0x80, 0x00, 0x00, 0x00,  'A', 'A', 'A', 'A' };
    unsigned char packet[] = { 0x00, 0x00, 0x00, 0x04,  'A', 'A', 'A', 'A' };
    const unsigned char *payload = packet + 4;

    size_t payload_len = sizeof(packet) - 4;

    char buf[256];
    uint32_t len = read_length_from_header(packet);
    printf("len = %u\n", len);

    if (len > sizeof buf) {
        printf("rejected, buf\n");
        return 1;
    }

    if (payload_len != len) {
        printf("rejected, payload\n");
        return 1;
    }

    printf("check passed, memcpy will get %zu\n", (size_t)len);
    memcpy(buf, payload, len);
    printf("done\n");
    return 0;
}