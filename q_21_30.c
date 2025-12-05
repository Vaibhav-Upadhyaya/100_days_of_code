// Q21 - Write a program to display the month name and number of days using switch-case.

#include <stdio.h>

int main(void) {
    int m;
    if (scanf("%d", &m) != 1) return 0;

    switch (m) {
        case 1:  printf("January - 31 days\n"); break;
        case 2:  printf("February - 28 days\n"); break;
        case 3:  printf("March - 31 days\n"); break;
        case 4:  printf("April - 30 days\n"); break;
        case 5:  printf("May - 31 days\n"); break;
        case 6:  printf("June - 30 days\n"); break;
        case 7:  printf("July - 31 days\n"); break;
        case 8:  printf("August - 31 days\n"); break;
        case 9:  printf("September - 30 days\n"); break;
        case 10: printf("October - 31 days\n"); break;
        case 11: printf("November - 30 days\n"); break;
        case 12: printf("December - 31 days\n"); break;
        default: printf("Invalid month number\n");
    }
    return 0;
}

// --------------------------------------------------------------

// Q22 - Write a program to find profit or loss percentage given cost price and selling price.

#include <stdio.h>
#include <math.h>

int main(void) {
    double cp, sp;
    if (scanf("%lf %lf", &cp, &sp) != 2) return 0;

    if (cp == 0.0) {
        printf("Invalid: Cost price cannot be zero\n");
        return 0;
    }

    double diff = sp - cp;
    double pct = fabs(diff) * 100.0 / cp;

    if (diff > 0)
        printf("Profit: %.2f%%\n", pct);
    else if (diff < 0)
        printf("Loss: %.2f%%\n", pct);
    else
        printf("No Profit No Loss\n");

    return 0;
}

// --------------------------------------------------------------

// Q23 - Write a program to calculate library fine based on late days.

#include <stdio.h>

int main(void) {
    int days;
    if (scanf("%d", &days) != 1) return 0;

    if (days <= 0) {
        printf("Fine: 0\n");
    } else if (days <= 5) {
        printf("Fine: %d\n", days * 2);
    } else if (days <= 10) {
        int fine = 5 * 2 + (days - 5) * 4;
        printf("Fine: %d\n", fine);
    } else if (days <= 30) {
        int fine = 5 * 2 + 5 * 4 + (days - 10) * 6;
        printf("Fine: %d\n", fine);
    } else {
        printf("Membership Cancelled\n");
    }
    return 0;
}

// --------------------------------------------------------------

// Q24 - Write a program to calculate electricity bill based on units consumed.

#include <stdio.h>

int main(void) {
    int units;
    if (scanf("%d", &units) != 1) return 0;

    long long bill = 0;

    if (units > 0) {
        int use = units;

        int slab = (use > 100) ? 100 : use;
        bill += slab * 5;
        use -= slab;

        if (use > 0) {
            slab = (use > 100) ? 100 : use;
            bill += slab * 7;
            use -= slab;
        }
        if (use > 0) {
            slab = (use > 100) ? 100 : use;
            bill += slab * 10;
            use -= slab;
        }
        if (use > 0) {
            bill += use * 12;
        }
    }
    printf("Bill: %lld\n", bill);
    return 0;
}

// --------------------------------------------------------------

// Q25 - Write a program to implement a basic calculator using switch-case for +, -, *, /, %.

#include <stdio.h>

int main(void) {
    char op;
    double a, b;

    if (scanf(" %c", &op) != 1) return 0;
    if (scanf("%lf %lf", &a, &b) != 2) return 0;

    switch (op) {
        case '+':
            printf("%.2f\n", a + b);
            break;
        case '-':
            printf("%.2f\n", a - b);
            break;
        case '*':
            printf("%.2f\n", a * b);
            break;
        case '/':
            if (b == 0.0) printf("Error: Division by zero\n");
            else printf("%.2f\n", a / b);
            break;
        case '%': {
            long long x = (long long)a;
            long long y = (long long)b;
            if (y == 0) printf("Error: Modulo by zero\n");
            else printf("%lld\n", x % y);
            break;
        }
        default:
            printf("Invalid operator\n");
    }
    return 0;
}

// --------------------------------------------------------------

// Q26 - Write a program to print numbers from 1 to n.

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n >= 1) {
        for (int i = 1; i <= n; i++) {
            printf("%d", i);
            if (i < n) printf(" ");
        }
    }
    printf("\n");
    return 0;
}

// --------------------------------------------------------------

// Q27 - Write a program to print the sum of the first n odd numbers.

#include <stdio.h>

int main(void) {
    int n, sum = 0, i, odd = 1;
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        sum += odd;
        odd += 2;
    }
    printf("%d\n", sum);
    return 0;
}

// --------------------------------------------------------------

// Q28 - Write a program to print the product of even numbers from 1 to n.

#include <stdio.h>

int main(void) {
    int n;
    long long product = 1;
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        product *= i;
    }
    printf("%lld\n", product);
    return 0;
}

// --------------------------------------------------------------

// Q29 - Write a program to calculate the factorial of a number.

#include <stdio.h>

int main(void) {
    int n;
    long long fact = 1;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    printf("%lld\n", fact);
    return 0;
}

// --------------------------------------------------------------

// Q30 - Write a program to reverse a given number.

#include <stdio.h>

int main(void) {
    int num, rev = 0;
    scanf("%d", &num);

    while (num != 0) {
        rev = rev * 10 + (num % 10);
        num /= 10;
    }
    printf("%d\n", rev);
    return 0;
}

// --------------------------------------------------------------