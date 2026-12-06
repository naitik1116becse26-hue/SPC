#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100], str2[100], temp[100];
    int choice, cmp;
    do
    {
        printf("\n--- String Functions Menu ---\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Copy (strcpy)\n");
        printf("3. String Concatenation (strcat)\n");
        printf("4. String Comparison (strcmp)\n");
        printf("5. String Reverse (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf("%s", str1);
                printf("Length of '%s' = %lu\n", str1, (unsigned long)strlen(str1));
                break;
            case 2:
                printf("Enter source string: ");
                scanf("%s", str1);
                strcpy(str2, str1);
                printf("Copied string = %s\n", str2);
                break;
            case 3:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);
                printf("Enter second string: ");
                scanf("%s", str2);
                cmp = strcmp(str1, str2);
                if (cmp == 0)
                    printf("Both strings are equal.\n");
                else if (cmp > 0)
                    printf("'%s' is greater than '%s'.\n", str1, str2);
                else
                    printf("'%s' is smaller than '%s'.\n", str1, str2);
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%s", str1);
                strcpy(temp, str1);

                {
                    int l = 0, r = (int)strlen(temp) - 1;
                    while (l < r)
                    {
                        char t = temp[l];
                        temp[l++] = temp[r];
                        temp[r--] = t;
                    }
                }
                printf("Reversed string = %s\n", temp);
                break;
            case 6:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);
    return 0;
}
