/*B2. Packed Device Status
• Task: Create bit-fields power:1, mode:2, error:1, and battery:4. Read the values and display the device status.
• Key points: Bit-width limits and implementation-defined memory layout.
• Implementation guidance: Validate mode from 0 to 3 and battery from 0 to 15. Explain that exact memory layout is compiler-dependent.
*/
#include <stdio.h>

struct DeviceStatus {
    unsigned int power : 1;
    unsigned int mode : 2;
    unsigned int error : 1;
    unsigned int battery : 4;
};

int main() {
    struct DeviceStatus device;
    int power, mode, error, battery;

    printf("Enter power (0 or 1): ");
    scanf("%d", &power);

    printf("Enter mode (0 to 3): ");
    scanf("%d", &mode);

    printf("Enter error status (0 or 1): ");
    scanf("%d", &error);

    printf("Enter battery level (0 to 15): ");
    scanf("%d", &battery);

    if (power < 0 || power > 1 ||
        mode < 0 || mode > 3 ||
        error < 0 || error > 1 ||
        battery < 0 || battery > 15) {

        printf("Invalid input!\n");
        return 1;
    }

    device.power = power;
    device.mode = mode;
    device.error = error;
    device.battery = battery;

    printf("\n--- Device Status ---\n");
    printf("Power   : %u\n", device.power);
    printf("Mode    : %u\n", device.mode);
    printf("Error   : %u\n", device.error);
    printf("Battery : %u\n", device.battery);

    return 0;
}