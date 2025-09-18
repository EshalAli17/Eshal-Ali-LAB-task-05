#include <stdio.h>

int main() {
    int devicetype, symptomcode;

    printf("Enter device type 1 Laptop, 2 Smartphone, 3 Router: ");
    scanf("%d", &devicetype);

    if (devicetype == 1 || devicetype == 2 || devicetype == 3) {
        printf("Enter symptom code: ");
        scanf("%d", &symptomcode);

        switch (devicetype) {
            case 1: 
                switch (symptomcode) {
                    case 10:
                        printf("Check power adapter and battery connections. Try a different power outlet. Remove battery and hold power button for 30 seconds.\n");
                        break;
                    case 11:
                        printf("Clean fans and ensure proper ventilation. Check for dust accumulation. Use a cooling pad. Monitor CPU usage.\n");
                        break;
                    case 12:
                        printf("Run system diagnostics and check resource usage. Scan for malware. Upgrade RAM if necessary. Defragment hard drive.\n");
                        break;
                    default:
                        printf("Invalid symptom code for Laptop.\n");
                        break;
                }
                break;

            case 2: 
                switch (symptomcode) {
                    case 20:
                        printf("Run battery calibration tool and check for background apps. Reduce screen brightness. Disable unnecessary connectivity features.\n");
                        break;
                    case 21: 
                        printf("Check SIM card and network settings. Toggle airplane mode. Update carrier settings. Check for network outages.\n");
                        break;
                    case 22: 
                        printf("Perform screen calibration test. Clean screen surface. Restart device. Check for software updates.\n");
                        break;
                    default:
                        printf("Invalid symptom code for smartphone.\n");
                        break;
                }
                break;
            
            case 3: 
                switch (symptomcode) {
                    case 30:
                        printf("Check ISP status and router cables. Restart modem and router. Check WAN connection settings. Verify internet subscription.\n");
                        break;
                    case 31: 
                        printf("Reposition router and check antenna connections. Reduce interference from other devices. Change Wi-Fi channel. Consider range extender.\n");
                        break;
                    case 32: 
                        printf("Check MAC filtering and DHCP settings. Verify Wi-Fi password. Restart connecting device. Check for IP conflicts.\n");
                        break;
                    default:
                        printf("Invalid symptom code for router.\n");
                        break;
                }
                break; 
        }
    }
    else {
        printf("Invalid device type\n"); 
    }
    return 0;
}

