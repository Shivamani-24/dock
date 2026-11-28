#include <stdio.h>
#include <string.h>
#define MAX 256
char data[MAX];
char original[MAX];
char gen_poly[40];
char crc_value[40];
char remainder[MAX];
int data_length, i, j;
void crc(char data[], char gen_poly[], char remainder[])
{
    int len = strlen(data);
    int n = strlen(gen_poly);
    char temp[MAX];
    strcpy(temp, data);
    for (i = 0; i <= len - n; i++)
    {
        if (temp[i] == '1')
        {
            for (j = 0; j < n; j++)
            {
                temp[i + j] = (temp[i + j] == gen_poly[j]) ? '0' : '1';
            }
        }
    }
    for (i = 0; i < n - 1; i++)
    {
        remainder[i] = temp[len - n + 1 + i];
    }
    remainder[n - 1] = '\0';
}
int is_binary(char str[])
{
    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != '0' && str[i] != '1')
            return 0;
    }
    return 1;
}
int main()
{
    int choice, n, error;
    while (1)
    {
        printf("\n========== CRC MENU ==========\n");
        printf("1. CRC-12\n");
        printf("2. CRC-16\n");
        printf("3. CRC-CCITT\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            strcpy(gen_poly, "1100000001111");
            printf("Polynomial: x^12+x^11+x^3+x^2+x+1\n");
            break;
        case 2:
            strcpy(gen_poly, "11000000000000101");
            printf("Polynomial: x^16+x^15+x^2+1\n");
            break;
        case 3:
            strcpy(gen_poly, "10001000000100001");
            printf("Polynomial: x^16+x^12+x^5+1\n");
            break;
        case 4:
            printf("Exiting...\n");
            return 0;
        default:
            printf("Invalid choice, try again.\n");
            continue;
        }
        n = strlen(gen_poly);
        printf("Enter data to be transmitted: ");
        scanf("%100s", original);
        data_length = strlen(original);
        strcpy(data, original);
        for (i = data_length; i < data_length + n - 1; i++)
        {
            data[i] = '0';
        }
        data[data_length + n - 1] = '\0';
        printf("Data padded with n-1 zeros: %s\n", data);
        crc(data, gen_poly, crc_value);
        printf("CRC or Check value is: %s\n", crc_value);
        strcpy(data, original);
        strcat(data, crc_value);
        printf("Final data to be sent: %s\n", data);
        printf("\nEnter the received data: ");
        scanf("%255s", data);
        data_length = strlen(data);
        if (data_length < n)
        {
            printf("Received data is too short!\n");
            continue;
        }
        printf("\nData received: %s\n", data);
        crc(data, gen_poly, remainder);
        printf("Remainder: %s\n", remainder);
        error = 0;
        for (i = 0; i < n - 1; i++)
        {
            if (remainder[i] == '1')
            {
                error = 1;
                break;
            }
        }
        if (error == 0)
            printf("No error detected!\n");
        else
            printf("Error detected!\n");
    }
    return 0;
}