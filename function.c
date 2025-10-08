#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <math.h>

int main() {
    int choice;
    printf("Choose an option (1–25):\n");
    printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Remainder\n6. Factor\n7. Factorial\n8. Table\n9. Even or Odd\n10. Armstrong\n");
    printf("11. Palindrome\n12. Reverse Number\n13. Prime Check\n14. Alphabet or Digit\n15. Alphabet/Digit/Symbol\n16. Vowel Check\n17. Alphabet/Digit/Space\n");
    printf("18. String Length\n19. string lenght without library function \n20. Count Spaces\n21. Reverse Array\n22. Multiply 2D Arrays\n23. Pointer Address\n24. Combine Strings (Library)\n25. Combine Strings (Manual)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d%d", &a, &b);
        printf("Sum = %d\n", a + b);
    } else if (choice == 2) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d%d", &a, &b);
        printf("Difference = %d\n", a - b);
    } else if (choice == 3) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d%d", &a, &b);
        printf("Product = %d\n", a * b);
    } else if (choice == 4) {
        float a, b;
        printf("Enter two numbers: ");
        scanf("%f%f", &a, &b);
        if (b != 0)
            printf("Quotient = %.2f\n", a / b);
        else
            printf("Cannot divide by zero.\n");
    } else if (choice == 5) {
        int a, b;
        printf("Enter two numbers: ");
        scanf("%d%d", &a, &b);
        printf("Remainder = %d\n", a % b);
    } else if (choice == 6) {
        int n;
        printf("Enter a number: ");
        scanf("%d", &n);
        printf("Factors: ");
        for (int i = 1; i <= n; i++)
            if (n % i == 0)
                printf("%d ", i);
        printf("\n");
    } else if (choice == 7) {
        int n, fact = 1;
        printf("Enter a number: ");
        scanf("%d", &n);
        for (int i = 1; i <= n; i++)
            fact *= i;
        printf("Factorial = %d\n", fact);
    } else if (choice == 8) {
        int n;
        printf("Enter a number: ");
        scanf("%d", &n);
        for (int i = 1; i <= 10; i++)
            printf("%d x %d = %d\n", n, i, n * i);
    } else if (choice == 9) {
        int n;
        printf("Enter a number: ");
        scanf("%d", &n);
        printf("%s\n", (n % 2 == 0) ? "Even" : "Odd");
    } else if (choice == 10) {
        int n, sum = 0, temp, digit;
        printf("Enter a number: ");
        scanf("%d", &n);
        temp = n;
        while (temp > 0) {
            digit = temp % 10;
            sum += digit * digit * digit;
            temp /= 10;
        }
        printf("%s\n", (sum == n) ? "Armstrong" : "Not Armstrong");
    } else if (choice == 11) {
        int n, rev = 0, temp;
        printf("Enter a number: ");
        scanf("%d", &n);
        temp = n;
        while (temp > 0) {
            rev = rev * 10 + temp % 10;
            temp /= 10;
        }
        printf("%s\n", (rev == n) ? "Palindrome" : "Not Palindrome");
    } else if (choice == 12) {
        int n, rev = 0;
        printf("Enter a number: ");
        scanf("%d", &n);
        while (n > 0) {
            rev = rev * 10 + n % 10;
            n /= 10;
        }
        printf("Reversed = %d\n", rev);
    } else if (choice == 13) {
        int n, isPrime = 1;
        printf("Enter a number: ");
        scanf("%d", &n);
        if (n <= 1) isPrime = 0;
        for (int i = 2; i <= sqrt(n); i++)
            if (n % i == 0)
                isPrime = 0;
        printf("%s\n", isPrime ? "Prime" : "Not Prime");
    } else if (choice == 14) {
        char ch;
        printf("Enter a character: ");
        scanf(" %c", &ch);
        if (isalpha(ch))
            printf("Alphabet\n");
        else if (isdigit(ch))
            printf("Digit\n");
        else
            printf("Neither alphabet nor digit\n");
    } else if (choice == 15) {
        char ch;
        printf("Enter a character: ");
        scanf(" %c", &ch);
        if (isalpha(ch))
            printf("Alphabet\n");
        else if (isdigit(ch))
            printf("Digit\n");
        else
            printf("Special symbol\n");
    } else if (choice == 16) {
        char ch;
        printf("Enter a character: ");
        scanf(" %c", &ch);
        ch = tolower(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            printf("Vowel\n");
        else
            printf("Not Vowel\n");
    } else if (choice == 17) {
        char ch;
        printf("Enter a character: ");
        scanf(" %c", &ch);
        if (isalpha(ch))
            printf("Alphabet\n");
        else if (isdigit(ch))
            printf("Digit\n");
        else if (isspace(ch))
            printf("Space\n");
        else
            printf("Other character\n");
    } else if (choice == 18) {
        char str[100];
        printf("Enter a string: ");
        scanf(" %[^\n]", str);
        printf("Length = %lu\n", strlen(str));
    } else if (choice == 19) {
    char str[100];
    int length = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    while (str[length] != '\0') {
        length++;
    }

    printf("Length (manual count) = %d\n", length);
}
     else if (choice == 20) {
        char str[100];
        int count = 0;
        printf("Enter a sentence: ");
        scanf(" %[^\n]", str);
        for (int i = 0; str[i]; i++)
            if (str[i] == ' ')
                count++;
        printf("Spaces = %d\n", count);
    } else if (choice == 21) {
        int n;
        printf("Enter array size: ");
        scanf("%d", &n);
        int arr[n];
        printf("Enter elements:\n");
        for (int i = 0; i < n; i++)
            scanf("%d", &arr[i]);
        printf("Reversed array:\n");
        for (int i = n - 1; i >= 0; i--)
            printf("%d ", arr[i]);
        printf("\n");
    } else if (choice == 22) {
        int r, c;
        printf("Enter rows and columns: ");
        scanf("%d%d", &r, &c);
        int a[r][c], b[r][c], mul[r][c];
        printf("Enter first matrix:\n");
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                scanf("%d", &a[i][j]);
        printf("Enter second matrix:\n");
        for (int i = 0; i < r; i++)
            for (int j = 0; j < c; j++)
                scanf("%d", &b[i][j]);
        printf("Multiplied matrix:\n");
        for (int i = 0; i < r; i++) {
            for (int j = 0; j < c; j++) {
                mul[i][j] = a[i][j] * b[i][j];
                printf("%d ", mul[i][j]);
            }
            printf("\n");
        }
    } else if (choice == 23) {
        int x;
        printf("Enter a number: ");
        scanf("%d", &x);
        int *ptr = &x;
        printf("Address = %p\n", ptr);
    } if (choice == 24) {
        char str1[100], str2[100];
        printf("Enter first string: ");
        scanf(" %[^\n]", str1);
        printf("Enter second string: ");
        scanf(" %[^\n]", str2);

        strcat(str1, str2);  // Using predefined function
        printf("Combined string (library): %s\n", str1);
    } else if (choice == 25) {
        char str1[100], str2[100], combined[200];
        int i = 0, j = 0;

        printf("Enter first string: ");
        scanf(" %[^\n]", str1);
        printf("Enter second string: ");
        scanf(" %[^\n]", str2);

        // Copy str1 into combined
        while (str1[i] != '\0') {
            combined[i] = str1[i];
            i++;
        }

        // Append str2 to combined
        while (str2[j] != '\0') {
            combined[i] = str2[j];
            i++;
            j++;
        }

        combined[i] = '\0';  // Null-terminate the combined string

        printf("Combined string (manual): %s\n", combined);
    }

    return 0;
}