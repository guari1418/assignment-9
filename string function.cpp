
#include <string.h>
#include <ctype.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];
    char str4[50] = "hello world";
    char str5[50] = "HELLO WORLD";
    char str6[50] = "    Trim   ";
    char *ptr;

    printf("1. strlen(str1) = %lu\n", strlen(str1));

    strcpy(str3, str1);
    printf("2. strcpy(str3, str1) = %s\n", str3);

    strncpy(str3, str2, 3);
    str3[3] = '\0';
    printf("3. strncpy(str3, str2, 3) = %s\n", str3);

    strcat(str1, str2);
    printf("4. strcat(str1, str2) = %s\n", str1);

    strncat(str1, "Program", 3);
    printf("5. strncat(str1, Program, 3) = %s\n", str1);

    printf("6. strcmp(str2, str3) = %d\n", strcmp(str2, str3));

    printf("7. strncmp(str2, str3, 3) = %d\n", strncmp(str2, str3, 3));

    strcpy(str3, str2);
    printf("8. strcpy again str3=str2: %s\n", str3);

    strcpy(str4, "hello world");
    strcpy(str5, "HELLO WORLD");
    printf("9. strcasecmp(str4, str5) = %d (case-insensitive compare)\n", strcasecmp(str4, str5));

    strcpy(str3, "This is a test");
    ptr = strchr(str3, 'a');
    printf("10. strchr(str3, 'a') = %s\n", ptr);

    ptr = strrchr(str3, 's');
    printf("11. strrchr(str3, 's') = %s\n", ptr);

    ptr = strstr(str3, "test");
    printf("12. strstr(str3, 'test') = %s\n", ptr);

    printf("13. strspn(\"123abc\",\"123\") = %lu\n", strspn("123abc", "123"));

    printf("14. strcspn(\"123abc\",\"abc\") = %lu\n", strcspn("123abc", "abc"));

    char src[] = "apple,banana,grape";
    char *token = strtok(src, ",");
    printf("15. strtok():\n");
    while (token != NULL) {
        printf("   %s\n", token);
        token = strtok(NULL, ",");
    }

    printf("16. memset(str6, '*', 5): ");
    memset(str6, '*', 5);
    printf("%s\n", str6);

    strcpy(str3, "CopyMe");
    memset(str6, 0, sizeof(str6));
    memcpy(str6, str3, strlen(str3));
    printf("17. memcpy(str6, str3) = %s\n", str6);

    char src2[] = "Overlap";
    memmove(src2 + 2, src2, 5);
    printf("18. memmove overlap test: %s\n", src2);

    printf("19. memcmp(\"ABC\",\"ABD\",3) = %d\n", memcmp("ABC","ABD",3));

    printf("20. strcpy with strcpy(str3, str1) = %s\n", strcpy(str3, str1));

    printf("21. strcat + strlen combo result length = %lu\n", strlen(strcat(str1, "!")));

    return 0;
}