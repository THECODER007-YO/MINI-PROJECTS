#include <stdio.h>
#include <string.h>

int main() {
    char state[50];

    printf("Enter state name in UPPERCASE (use _ for spaces, e.g., UTTAR_PRADESH): ");
    scanf("%s", state);

    if (strcmp(state, "ANDHRA_PRADESH") == 0) {
        printf("Capital: Amaravati\n");
    } else if (strcmp(state, "ARUNACHAL_PRADESH") == 0) {
        printf("Capital: Itanagar\n");
    } else if (strcmp(state, "ASSAM") == 0) {
        printf("Capital: Dispur\n");
    } else if (strcmp(state, "BIHAR") == 0) {
        printf("Capital: Patna\n");
    } else if (strcmp(state, "CHHATTISGARH") == 0) {
        printf("Capital: Raipur\n");
    } else if (strcmp(state, "GOA") == 0) {
        printf("Capital: Panaji\n");
    } else if (strcmp(state, "GUJARAT") == 0) {
        printf("Capital: Gandhinagar\n");
    } else if (strcmp(state, "HARYANA") == 0) {
        printf("Capital: Chandigarh\n");
    } else if (strcmp(state, "HIMACHAL_PRADESH") == 0) {
        printf("Capital: Shimla (Summer) / Dharamshala (Winter)\n");
    } else if (strcmp(state, "JHARKHAND") == 0) {
        printf("Capital: Ranchi\n");
    } else if (strcmp(state, "KARNATAKA") == 0) {
        printf("Capital: Bengaluru\n");
    } else if (strcmp(state, "KERALA") == 0) {
        printf("Capital: Thiruvananthapuram\n");
    } else if (strcmp(state, "MADHYA_PRADESH") == 0) {
        printf("Capital: Bhopal\n");
    } else if (strcmp(state, "MAHARASHTRA") == 0) {
        printf("Capital: Mumbai (Summer) / Nagpur (Winter)\n");
    } else if (strcmp(state, "MANIPUR") == 0) {
        printf("Capital: Imphal\n");
    } else if (strcmp(state, "MEGHALAYA") == 0) {
        printf("Capital: Shillong\n");
    } else if (strcmp(state, "MIZORAM") == 0) {
        printf("Capital: Aizawl\n");
    } else if (strcmp(state, "NAGALAND") == 0) {
        printf("Capital: Kohima\n");
    } else if (strcmp(state, "ODISHA") == 0) {
        printf("Capital: Bhubaneswar\n");
    } else if (strcmp(state, "PUNJAB") == 0) {
        printf("Capital: Chandigarh\n");
    } else if (strcmp(state, "RAJASTHAN") == 0) {
        printf("Capital: Jaipur\n");
    } else if (strcmp(state, "SIKKIM") == 0) {
        printf("Capital: Gangtok\n");
    } else if (strcmp(state, "TAMIL_NADU") == 0) {
        printf("Capital: Chennai\n");
    } else if (strcmp(state, "TELANGANA") == 0) {
        printf("Capital: Hyderabad\n");
    } else if (strcmp(state, "TRIPURA") == 0) {
        printf("Capital: Agartala\n");
    } else if (strcmp(state, "UTTAR_PRADESH") == 0) {
        printf("Capital: Lucknow\n");
    } else if (strcmp(state, "UTTARAKHAND") == 0) {
        printf("Capital: Dehradun (Winter) / Gairsain (Summer)\n");
    } else if (strcmp(state, "WEST_BENGAL") == 0) {
        printf("Capital: Kolkata\n");
    } else {
        printf("State not found.\n");
    }

    return 0;
}
