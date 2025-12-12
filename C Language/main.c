#include <stdio.h>
#include <math.h>
#include <string.h>

// 1. WAP to find the length & breadth of a rectangle.
/*int main() {
    int length, breadth;

    // Input length and breadth
    printf("Enter length of rectangle: ");
    scanf("%d", &length);

    printf("Enter breadth of rectangle: ");
    scanf("%d", &breadth);

    // Output results
    printf("Length = %d\n", length);
    printf("Breadth = %.d\n", breadth);
    return 0;
}*/

// 2. WAP to swap two variables with and without using third variable.
// (a) With third variable
/*int main() {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    temp = a;
    a = b;
    b = temp;

    printf("After swapping: a = %d b = %d\n", a, b);
    return 0;
}*/

// (b) Without third variable
/*int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    
    a = a + b;
    b = a - b;
    a = a - b;
    
    printf("After swapping: a = %d b = %d\n", a, b);
    return 0;
}*/

// 3. Reverse a 4-digit number
/*int main() {
    int n, rev = 0;
    printf("Enter a 4-digit number: ");
    scanf("%d", &n);

    rev = (n % 10) * 1000 + ((n / 10) % 10) * 100 +
          ((n / 100) % 10) * 10 + (n / 1000);

    printf("Reverse = %d", rev);
    return 0;
}*/

// 4. Sum of digits of a 4-digit number
/*int main() {
    int n, sum = 0;
    printf("Enter a 4-digit number: ");
    scanf("%d", &n);

    sum = (n % 10) + ((n / 10) % 10) + ((n / 100) % 10) + (n / 1000);

    printf("Sum of digits = %d", sum);
    return 0;
}*/

// 5. Add 1 to each digit of a 5-digit number
/*int main() {
    int n, d1, d2, d3, d4, d5;
    printf("Enter a 5-digit number: ");
    scanf("%d", &n);

    d5 = n % 10;        
    d4 = (n / 10) % 10;
    d3 = (n / 100) % 10;
    d2 = (n / 1000) % 10;
    d1 = n / 10000;

    // Add 1 to each digit & wrap from 9 → 0
    d1 = (d1 + 1) % 10;
    d2 = (d2 + 1) % 10;
    d3 = (d3 + 1) % 10;
    d4 = (d4 + 1) % 10;
    d5 = (d5 + 1) % 10;

    printf("New number = %d%d%d%d%d", d1, d2, d3, d4, d5);
    return 0;
}*/

// 6. Check leap year using conditional operator
/*int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);

    (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
        ? printf("Leap Year")
        : printf("Not a Leap Year");

    return 0;
}*/

// 7. Reverse a 4-digit number and compare with original
/*int main() {
    int n, rev;
    printf("Enter a 4-digit number: ");
    scanf("%d", &n);

    rev = (n % 10) * 1000 + ((n / 10) % 10) * 100 +
          ((n / 100) % 10) * 10 + (n / 1000);

    printf("Reverse = %d\n", rev);

    if(n == rev)
        printf("Both are equal");
    else
        printf("Not equal");

    return 0;
}*/

// 8. Youngest among A, B, C
/*int main() {
    int A, B, C;
    printf("Enter ages of A, B and C: ");
    scanf("%d %d %d", &A, &B, &C);

    if (A < B && A < C)
        printf("A is the youngest");
    else if (B < C)
        printf("B is the youngest");
    else
        printf("C is the youngest");

    return 0;
}*/

// 9. FizzBuzz (1 to 100)
/*int main() {
    for(int i = 1; i <= 100; i++) {
        if(i % 15 == 0)
            printf("FizzBuzz\n");
        else if(i % 3 == 0)
            printf("Fizz\n");
        else if(i % 5 == 0)
            printf("Buzz\n");
        else
            printf("%d\n", i);
    }
    return 0;
}*/

// 10. Check Armstrong number
/*int main() {
    int n, sum = 0, temp, digits = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    // count digits
    while(temp != 0) {
        digits++;
        temp /= 10;
    }

    temp = n;

    // Armstrong sum
    while(temp != 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }

    if(sum == n)
        printf("Armstrong Number");
    else
        printf("Not Armstrong Number");

    return 0;
}*/

// 11. WAP to check if a number is prime
/*int main() {
    int n, i, flag = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1) {
        printf("Not Prime");
        return 0;
    }

    for(i = 2; i <= n/2; i++) {
        if(n % i == 0) {
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Prime Number");
    else
        printf("Not Prime");

    return 0;
}*/

// 12. WAP to find factorial
/*int main() {
    int n, i;
    long long fact = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
        fact *= i;

    printf("Factorial = %lld", fact);
    return 0;
}*/

// 13. Power of one number raised to another
/*int main() {
    int base, exp, i, result = 1;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    for(i = 1; i <= exp; i++)
        result *= base;

    printf("Result = %d", result);
    return 0;
}*/

// 14. Print ASCII values 0 to 255
/*int main() {
    int i = 0;
    while(i <= 255) {
        printf("%d = %c\n", i, i);
        i++;
    }
    return 0;
}*/

// 15. Print all Armstrong numbers from 1 to 500
/*int main() {
    int num, sum, rem, temp;

    printf("Armstrong numbers between 1 and 500 are:\n");

    for (num = 1; num <= 500; num++) {
        sum = 0;
        temp = num;

        while (temp > 0) {
            rem = temp % 10;
            sum += rem * rem * rem;   // Cube of each digit
            temp /= 10;
        }

        if (sum == num)
            printf("%d ", num);
    }
    return 0;
}*/

// 16. WAP to enter numbers till user wants and count positive, negative, zeros
/*int main() {
    int num;
    int pos = 0, neg = 0, zero = 0;
    char choice;

    do {
        printf("Enter a number: ");
        scanf("%d", &num);

        if (num > 0) pos++;
        else if (num < 0) neg++;
        else zero++;

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\nCount of positive numbers = %d", pos);
    printf("\nCount of negative numbers = %d", neg);
    printf("\nCount of zeros = %d", zero);

    return 0;
}*/

// 17. WAP to find the range of a set of numbers
/*int main() {
    int n, i, num;
    int min, max;

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &num);
    min = max = num;

    for (i = 2; i <= n; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if (num < min) min = num;
        if (num > max) max = num;
    }

    printf("\nRange = %d\n", max - min);

    return 0;
}*/

// 18. WAP to print all prime numbers from 1 to 300
/*int main() {
    int num, i, isPrime;

    printf("Prime numbers from 1 to 300:\n");

    for (num = 2; num <= 300; num++) {
        isPrime = 1;

        for (i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime)
            printf("%d ", num);
    }
    return 0;
}*/

// 19. WAP to fill entire screen with smiling face (ASCII value 1)
/*int main() {
    int i;

    for (i = 0; i < 3000; i++) {   // Big number to fill screen
        // printf("%c", 1);
        printf("☺ ");
    }

    return 0;
}*/

// 20. WAP to generate all combinations of 1, 2, 3
/*int main() {
    int i, j, k;

    printf("All combinations of 1, 2, and 3\n");

    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            for (k = 1; k <= 3; k++) {
                printf("%d%d%d\n", i, j, k);
            }
        }
    }
    return 0;
}*/

// 21. WAP to print the multiplication table of a number
/*int main() {
    int num, i;
    printf("Enter a number: ");
    scanf("%d", &num);

    printf("\nMultiplication Table of %d:\n", num);

    for (i = 1; i <= 10; i++) {
        printf("%d × %d = %d\n", num, i, num * i);
    }
    return 0;
}*/

// 22. (a) Star Pyramid
/*int main() {
    int i, j, rows;
    printf("Enter number of rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (j = 1; j <= 2*i - 1; j++)
            printf("*");
        printf("\n");
    }

    return 0;
}*/

// 22. (b) Number Pyramid
/*int main() {
    int i, j, rows;
    printf("Enter rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("%d", j);

        for (j = i - 1; j >= 1; j--)
            printf("%d", j);

        printf("\n");
    }
    return 0;
}*/

// 22. (c) Alphabet Pyramid
/*int main() {
    int i, j, rows;
    printf("Enter rows: ");
    scanf("%d", &rows);

    for (i = 1; i <= rows; i++) {
        for (j = 1; j <= rows - i; j++)
            printf(" ");

        for (j = 1; j <= i; j++)
            printf("%c", 'A' + j - 1);

        for (j = i - 1; j >= 1; j--)
            printf("%c", 'A' + j - 1);

        printf("\n");
    }
    return 0;
}*/

// 23. Swap Two Variables — Call by Value & Call by Reference
// (a) Call by Value
/*void swapValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;

    printf("\nInside function (call by value): a = %d, b = %d", a, b);
}

int main() {
    int x = 10, y = 20;

    printf("Before swap: x = %d, y = %d", x, y);
    swapValue(x, y);
    printf("\nAfter swap in main: x = %d, y = %d", x, y);

    return 0;
}*/

// (b) Call by Reference
/*void swapRef(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;

    printf("Before swap: x = %d, y = %d", x, y);
    swapRef(&x, &y);
    printf("\nAfter swap (call by reference): x = %d, y = %d", x, y);

    return 0;
}*/

// 24. Functions Programs (Recursive + Non-recursive)
// (a) Factorial – Recursive
/*int fact(int n) {
    if (n == 0) return 1;
    return n * fact(n - 1);
}

int main() {
    int num = 5;
    int result = fact(num);
    printf("Factorial of %d is: %d", num, result);

    return 0;
}*/

// (b) Factorial – Non-recursive
/*int fact(int n) {
    int i, f = 1;
    for (i = 1; i <= n; i++)
        f *= i;
    return f;
}
int main() {
    int num = 6;
    int result = fact(num);
    printf("Factorial of %d is: %d", num, result);

    return 0;
}*/

// (c) Prime Number Check
/*int prime(int n) {
    int i;
    if (n <= 1) return 0;
    for (i = 2; i*i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

int main() {
    int num = 11;
    int result = prime(num);
    if(result) {
       printf("%d is a prime number", num);
    }
    else{
        printf("%d not a prime number", num);
    }

    return 0;
}*/

// (d) Armstrong Number
/*int armstrong(int n) {
    int temp = n, sum = 0, r;
    while (temp > 0) {
        r = temp % 10;
        sum += r*r*r;
        temp /= 10;
    }
    return (sum == n);
}

int main() {
    int num = 371;
    int result = armstrong(num);
    if(result) {
       printf("%d is a armstrong number", num);
    }
    else{
        printf("%d not a armstrong number", num);
    }

    return 0;
}*/

// (e) Fibonacci (First 25 Numbers)
/*int main() {
    int a = 0, b = 1, c, i;

    printf("First 25 Fibonacci numbers:\n");
    printf("%d %d ", a, b);

    for (i = 3; i <= 25; i++) {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    return 0;
}*/

// (f) Sum of Digits
/*int sumDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int num = 11234;
    int result = sumDigits(num);
    
    printf("Sum of digits of %d is: %d", num, result);

    return 0;
}*/

// (g) Reverse a Number
/*int reverse(int n) {
    int rev = 0;
    while (n > 0) {
        rev = rev * 10 + (n % 10);
        n /= 10;
    }
    return rev;
}

int main() {
    int num = 13445;
    int result = reverse(num);
    
    printf("Reverse of %d is: %d", num, result);

    return 0;
}*/

// (h) Binary Equivalent
/*void binary(int n) {
    int bin[32], i = 0;
    while (n > 0) {
        bin[i++] = n % 2;
        n /= 2;
    }
    while (i--)
        printf("%d", bin[i]);
}

int main() {
    int num = 15;
    binary(num);

    return 0;
}*/

// (i) Sum of First 25 Natural Numbers
/*int main() {
    int sum = 0, i;
    for (i = 1; i <= 25; i++)
        sum += i;

    printf("Sum of first 25 natural numbers is = %d", sum);
    return 0;
}*/

// (j) Prime Factors – Non-recursive
/*void primeFactors(int n) {
    int i;
    for (i = 2; i <= n; i++) {
        while (n % i == 0) {
            printf("%d ", i);
            n /= i;
        }
    }
}

int main() {
    int num = 24;
    primeFactors(num);

    return 0;
}*/

// Prime Factors – Recursive
/*void primeFactorRec(int n, int i) {
    if (n == 1) return;

    if (n % i == 0) {
        printf("%d ", i);
        primeFactorRec(n / i, i);
    } else {
        primeFactorRec(n, i + 1);
    }
}

int main() {
    int num = 25;
    primeFactorRec(num, 2);

    return 0;
}*/

// 25. WAP to find maximum number in an array
/*int main() {
    int arr[100], n, i, max;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    max = arr[0];
    for (i = 1; i < n; i++)
        if (arr[i] > max)
            max = arr[i];

    printf("Maximum number = %d", max);

    return 0;
}*/

// 26. Interchange Odd and Even Elements of an Array
/*int main() {
    int a[10], i, temp;

    printf("Enter 10 elements:\n");
    for (i = 0; i < 10; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < 10 - 1; i += 2) {
        temp = a[i];
        a[i] = a[i + 1];
        a[i + 1] = temp;
    }

    printf("\nArray after interchanging odd and even positions:\n");
    for (i = 0; i < 10; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// 27. Count Positive, Negative, Even, Odd in a[25]
/*int main() {
    int a[25], i;
    int pos = 0, neg = 0, even = 0, odd = 0;

    printf("Enter 25 numbers:\n");
    for (i = 0; i < 25; i++) {
        scanf("%d", &a[i]);

        if (a[i] > 0) pos++;
        else if (a[i] < 0) neg++;

        if (a[i] % 2 == 0) even++;
        else odd++;
    }

    printf("\nPositive = %d", pos);
    printf("\nNegative = %d", neg);
    printf("\nEven = %d", even);
    printf("\nOdd = %d", odd);

    return 0;
}*/

// 28. Search Number in Array and Count Its Occurrence
/*int main() {
    int a[20], n, i, key, count = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter number to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++)
        if (a[i] == key)
            count++;

    if (count == 0)
        printf("Number NOT found in array.");
    else
        printf("Number found %d times.", count);

    return 0;
}*/

// 29. Accept Only Unique Elements in an Array
/*int main() {
    int a[50], n, i, j, flag;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements one by one:\n");
    for (i = 0; i < n; i++) {
        flag = 0;

        scanf("%d", &a[i]);

        for (j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                printf("Duplicate! Enter again: ");
                i--; 
                flag = 1;
                break;
            }
        }
        if (flag == 1) continue;
    }

    printf("\nUnique array elements are:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// 30. Move −ve to One Side and +ve to Other (Stable, No Third Array)
/*int main() {
    int a[20], n, i, j, temp;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++) {
        if (a[i] < 0) {
            temp = a[i];
            j = i;

            while (j > 0 && a[j - 1] >= 0) {
                a[j] = a[j - 1];
                j--;
            }
            a[j] = temp;
        }
    }

    printf("\nArray after moving negatives to one side:\n");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// 31. Smallest Number Using Pointers in Array of 25 Integers
/*int main() {
    int a[25], i;
    int *p = a;

    printf("Enter 25 integers:\n");
    for (i = 0; i < 25; i++)
        scanf("%d", &a[i]);

    int min = *p; 

    for (i = 1; i < 25; i++) {
        if (*(p + i) < min)
            min = *(p + i);
    }

    printf("Smallest number = %d", min);

    return 0;
}*/

// 32. Selection Sort, Bubble Sort & Insertion Sort
// (a) Selection Sort
/*int main() {
    int a[] = {34, 12, 5, 66, 1};
    int n = 5, i, j, min, temp;

    for (i = 0; i < n - 1; i++) {
        min = i;
        for (j = i + 1; j < n; j++) {
            if (a[j] < a[min])
                min = j;
        }
        temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }

    printf("Selection Sorted Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// (b) Bubble Sort
/*int main() {
    int a[] = {34, 12, 5, 66, 1};
    int n = 5, i, j, temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    printf("Bubble Sorted Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// (c) Insertion Sort
/*int main() {
    int a[] = {34, 12, 5, 66, 1};
    int n = 5, i, j, key;

    for (i = 1; i < n; i++) {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }

    printf("Insertion Sorted Array: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    return 0;
}*/

// 33. Linear Search & Binary Search
// (a) Linear Search
/*int main() {
    int a[] = {5, 8, 3, 9, 1};
    int n = 5, key, i, found = 0;

    key = 9;

    for (i = 0; i < n; i++) {
        if (a[i] == key) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("Element %d found at index %d", key, i);
    else
        printf("Element not found");

    return 0;
}*/

// (b) Binary Search
/*int main() {
    int a[] = {2, 4, 6, 8, 10};
    int n = 5, key = 8;
    int low = 0, high = n - 1, mid, found = 0;

    while (low <= high) {
        mid = (low + high) / 2;

        if (a[mid] == key) {
            found = 1;
            break;
        }
        else if (key < a[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    if (found)
        printf("Element %d found at index %d", key, mid);
    else
        printf("Element not found");

    return 0;
}*/

// 34. Find the Largest Number in 5×5 Matrix
/*int main() {
    int a[5][5] = {
        {1, 5, 9, 11, 3},
        {14, 2, 8, 7, 6},
        {10, 21, 4, 15, 12},
        {9, 18, 25, 16, 19},
        {7, 13, 20, 22, 23}
    };

    int max = a[0][0], i, j;

    for (i = 0; i < 5; i++)
        for (j = 0; j < 5; j++)
            if (a[i][j] > max)
                max = a[i][j];

    printf("Largest element: %d", max);

    return 0;
}*/


// 35. Transpose of 4×4 Matrix
/*int main() {
    int a[4][4] = {
        {1, 2, 3, 4},
        {5, 6, 7, 8},
        {9, 10, 11, 12},
        {13, 14, 15, 16}
    };

    int t[4][4], i, j;

    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            t[j][i] = a[i][j];

    printf("Transpose Matrix:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            printf("%d ", t[i][j]);
        printf("\n");
    }

    return 0;
}*/

// 36. Add Two 6×6 Matrices
/*int main() {
    int a[6][6], b[6][6], c[6][6], i, j;

    // Sample initialization
    for (i = 0; i < 6; i++)
        for (j = 0; j < 6; j++) {
            a[i][j] = i + j;
            b[i][j] = (i + 1) * (j + 1);
        }

    for (i = 0; i < 6; i++)
        for (j = 0; j < 6; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("Sum Matrix:\n");
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 6; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}*/

// 37. Multiply Two 3×3 Matrices
/*int main() {
    int a[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int b[3][3] = {{9,8,7},{6,5,4},{3,2,1}};
    int c[3][3], i, j, k;

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++) {
            c[i][j] = 0;
            for (k = 0; k < 3; k++)
                c[i][j] += a[i][k] * b[k][j];
        }

    printf("Product Matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}*/

// 38. Write Your Own Substring Function
/*void substring(char s[], int start, int len) {
    int i;
    for (i = start; i < start + len; i++)
        printf("%c", s[i]);
}

int main() {
    char str[] = "HELLO WORLD";

    printf("Substring: ");
    substring(str, 2, 4);

    return 0;
}*/

// 39. Reverse a String
/*int main() {
    char s[50] = "HELLO";
    int i, len;

    len = strlen(s);

    printf("Original String: %s", s);

    printf("\nReversed String: ");
    for (i = len - 1; i >= 0; i--)
        printf("%c", s[i]);

    return 0;
}*/

// 40. Check Palindrome String
/*int main() {
    char s[50] = "MADAM";
    int i, len, flag = 1;

    len = strlen(s);

    printf("Entered String: %s\n", s);

    for (i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Result: Palindrome String");
    else
        printf("Result: Not Palindrome");

    return 0;
}*/

// 41. Sort a Set of Names Alphabetically
/*int main() {
    char names[10][50] = {"Manya", "Rohan", "Amit", "Ray", "Kiran"};
    int n = 5;
    char temp[50];

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("Sorted names:\n");
    for (int i = 0; i < n; i++)
        printf("%s\n", names[i]);

    return 0;
}*/

/*// 42. Delete All Vowels From a Sentence
int main() {
    char s[100], result[100];
    int j = 0;

    printf("Enter a sentence: ");
    fgets(s, 100, stdin);

    for (int i = 0; s[i] != '\0'; i++) {
        if (!(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'||
              s[i]=='A'||s[i]=='E'||s[i]=='I'||s[i]=='O'||s[i]=='U'))
            result[j++] = s[i];
    }
    result[j] = '\0';

    printf("After removing vowels: %s", result);

    return 0;
}*/

// 43. Delete All Occurrences of “the”
/*int main() {
    char s[100], word[20];
    printf("Enter a line: ");
    fgets(s, 100, stdin);

    char result[100] = "";
    char *ptr = strtok(s, " ");

    while (ptr != NULL) {
        if (strcmp(ptr, "the") != 0 && strcmp(ptr, "the\n") != 0 &&
            strcmp(ptr, "The") != 0 && strcmp(ptr, "THE") != 0) {
            strcat(result, ptr);
            strcat(result, " ");
        }
        ptr = strtok(NULL, " ");
    }

    printf("After deleting 'the': %s", result);
    return 0;
}*/

// 44. Replace All Spaces With "0x20"
/*int main() {
    char s[100];
    printf("Enter a line: ");
    fgets(s, 100, stdin);

    printf("After replacing spaces: ");
    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] == ' ')
            printf("0x20");
        else
            printf("%c", s[i]);
    }

    return 0;
}*/

// 45. Abbreviate All Names Except Last
/*int main() {
    char s[100];
    printf("Enter full name: ");
    fgets(s, 100, stdin);

    char *word = strtok(s, " ");
    char last[50];

    char result[100] = "";

    while (word != NULL) {
        strcpy(last, word);
        word = strtok(NULL, " ");
        if (word != NULL)
            sprintf(result + strlen(result), "%c. ", last[0]);
    }

    strcat(result, last);

    printf("Abbreviated name: %s", result);
    return 0;
}*/

// 46. Reverse Every Word in a String
/*int main() {
    char s[100];
    printf("Enter a sentence: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';  // remove newline

    int start = 0, end = 0;

    while (1) {
        if (s[end] == ' ' || s[end] == '\0') {   // word ends
            // reverse word from start to end-1
            int i = start, j = end - 1;
            while (i < j) {
                char t = s[i];
                s[i] = s[j];
                s[j] = t;
                i++; 
                j--;
            }

            if (s[end] == '\0') 
                break;  // sentence finished

            start = end + 1;  // next word starts
        }
        end++;
    }

    printf("Reversed sentence: %s\n", s);

    return 0;
}*/

// 47. WAP to sort all the elements of a 4×4 matrix
/*int main() {
    int a[4][4], arr[16], k = 0, i, j, temp;

    printf("Enter 16 elements of the 4x4 matrix:\n");
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++) {
            scanf("%d", &a[i][j]);
            arr[k++] = a[i][j];
        }

    // Sort 1D array
    for (i = 0; i < 16; i++)
        for (j = i + 1; j < 16; j++)
            if (arr[i] > arr[j]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }

    // Put sorted values back to matrix
    k = 0;
    for (i = 0; i < 4; i++)
        for (j = 0; j < 4; j++)
            a[i][j] = arr[k++];

    printf("\nSorted Matrix:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}*/

// 48. WAP to count the number of times every character occurs in the string
/*int main() {
    char s[100];
    int freq[256] = {0}, i;

    printf("Enter a string: ");
    fgets(s, 100, stdin);

    for (i = 0; s[i] != '\0'; i++)
        freq[(unsigned char)s[i]]++;

    printf("\nCharacter Frequency:\n");
    for (i = 0; i < 256; i++)
        if (freq[i] > 0 && i != '\n')
            printf("%c = %d\n", i, freq[i]);

    return 0;
}*/

// 49. WAP that converts all lowercase characters to uppercase
/*int main() {
    char s[100];
    int i;

    printf("Enter a string: ");
    fgets(s, 100, stdin);

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
    }

    printf("Uppercase: %s", s);

    return 0;
}*/

// 50. WAP that replaces 2 or more consecutive blanks with a single blank
/*int main() {
    char s[100], result[100];
    int i = 0, j = 0;

    printf("Enter a sentence: ");
    fgets(s, 100, stdin);

    while (s[i] != '\0') {
        result[j++] = s[i];

        if (s[i] == ' ') {
            while (s[i + 1] == ' ')
                i++;  // skip extra spaces
        }
        i++;
    }

    result[j] = '\0';

    printf("After removing extra spaces:\n%s", result);

    return 0;
}*/

