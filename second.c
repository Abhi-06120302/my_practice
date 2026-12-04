/*#include <stdio.h>

int perfect(int n)
{
    for (int j = 1; j <= n; j++)
    {
        int sum = 0;
        for(int i = 1; i < j; i++)
        {
            if (j % i == 0)
            {
                sum += i;
            }
        }
        if (j == sum)
        {
            printf("%d\n",j);
        }
    }
}

int main()
{
    int value; 
    printf("Enter a number: ");
    scanf("%d",&value);
    
    perfect(value);
    return 0;
}*/

/*#include <stdio.h>

int strong(int n)
{
    int ld;
    for (int a = 1; a <= n; a++)
    {
        int sum = 0;
        for (int i = a; i > 0; i = i/10)
        {
            ld = i % 10;
            int fact = 1;
            for (int j = 1 ; j <= ld; j++)
            {
                fact *= j;
            }
            sum += fact;
        }
        if (a == sum)
        {
            printf("%d\n",a);
        }
    }
}

int main()
{
    int value;
    printf("Enter a value: ");
    scanf("%d",&value);

    strong(value);
    return 0;
}*/

/*#include <stdio.h>
int automorphic(int n)
{
    int square, lastdig;
    square = n*n;
    lastdig = square % 10;

    return n == lastdig;
}

int main()
{
    int number;
    printf("Number to check given value is automorphic: ");
    scanf("%d",&number);

    if (automorphic(number))
    {
        printf("The %d is AUTOMORPHIC",number);
    }
    else
    {
        printf("The %d is not AUTOMORPHIC.",number);
    }
}*/

/*#include <stdio.h>

int harshad(int n)
{
    int sum = 0;
    for (int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        sum += lastdig;
    }
    return n % sum == 0;
}

int main()
{
    int value;
    printf("Enter value to check: ");
    scanf("%d",&value);

    if (harshad(value))
    {
        printf("The %d is HARSHAD",value);
    }
    else
    {
        printf("The %d is not HARSHAD",value);
    }
}*/

/*#include <stdio.h>

int neon(int n)
{
    int square = n*n;
    int sum = 0;
    for (int i = square; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        sum += lastdig;
    }
    return n == sum;
}

int main()
{
    int value;
    printf("Enter value to check: ");
    scanf("%d",&value);

    if (neon(value))
    {
        printf("The %d is NEON",value);
    }
    else
    {
        printf("The %d is not NEON",value);
    }
}*/

/*#include <stdio.h>

int spy(int n)
{
    int sum = 0;
    int fact = 1;
    for (int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        sum += lastdig;
        fact *= lastdig;
    }
    return sum == fact;
}

int main()
{
    int value;
    printf("Number = ");
    scanf("%d",&value);

    if (spy(value))
    {
        printf("The %d is SPY NUMBER.",value);
    }
    else
    {
        printf("The %d is not SPY NUMBER.",value);
    }
    return 0;
}*/

/*#include <stdio.h>

int duck(int n)
{
    for (int i = n; i > 0; i = i/10)
    {
        int lastdig = i % 10;
        if (lastdig == 0)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int value;
    printf("Number = ");
    scanf("%d",&value);

    if (duck(value))
    {
        printf("The %d is DUCK NUMBER.",value);
    }
    else
    {
        printf("The %d is not DUCK NUMBER.",value);
    }
}*/

/*#include <stdio.h>
int happy(int n)
{
    int lastdig;
    while (n != 1)
    {
        int sum = 0;
        while (n != 0)
        {
            lastdig = n % 10;
            int sq = lastdig*lastdig;
            sum = sum + sq;
            n = n/10;
        }
        n = sum;
    }
    return n == 1;
}

int main()
{
    int value;
    printf("VALUE = ");
    scanf("%d",&value);

    if (happy(value))
    {
        printf("The %d is the HAPPY NUMBER.",value);
    }
    else
    {
        printf("The %d is not HAPPY NUMBER.",value);
    }
    return 0;
}*/

/*#include <stdio.h>

int disarium(int n)
{
    int count = 0;
    int sum = 0;
    for(int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        sum = (sum*10) + lastdig;
    }
    int rev = sum;
    int dis = 0;
    for(int j = rev; j != 0; j = j/10)
    {
        int place = j % 10;
        count++;
        int pow = 1;
        for(int a = 1; a <= count; a++)
        {
            pow *= place;
        }
        dis = dis + pow;
    }
    return dis == n;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (disarium(n))
    {
        printf("The %d is the DISARIUM NUMBER.",n);
    }
    else
    {
        printf("The %d is not DISARIUM NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int magic(int n)
{
    
    while (n != 1)
    {
        int sum = 0;
        while (n != 0)
        {
            int lastdig = n % 10;
            sum += lastdig;
            n = n/10;
        }
        n = sum;
    }
    return n == 1;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (magic(n))
    {
        printf("The %d is MAGIC NUMBER.",n);
    }
    else
    {
        printf("The %d is not MAGIC NUMBER.");
    }
    return 0;
}*/

/*#include <stdio.h>

int digcount(int n)
{
    int count = 0;
    for(int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        count++;
    }
    return count;
}

int prod(int n)
{
    int half = digcount(n);
    int ten = 1;

    for (int i = 1; i <= half; i++)
    {
        ten *= 10;
    }

    return ten;
}

int kaprekar(int n)
{
    int sq = n*n;
    int first = sq/prod(n);
    int last = sq % prod(n);

    return first + last == n;
}

int main()
{
    int n; 
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if(kaprekar(n))
    {
        printf("The %d is KAPREKAR NUMBER.",n);
    }
    else
    {
        printf("The %d is not KAPREKAR NUMBER.",n);
    }

    return 0;
}*/

/*#include <stdio.h>

int digsum(int n)
{
    int sum = 0;
    for(int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        sum += lastdig;
    }
    return sum;
}

int prime(int n)
{
    int sum = 0;
    for (int i = 2; i <= n; i++)
    {
        while (n % i == 0)
        {
            sum += i;
            n = n/i;
        }
        
    }
    return sum;
}

int smith(int n)
{
    int num = prime(n);
    int final = 0;
    for (int i = num; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        final = final + lastdig;
    }
    return final == digsum(n);
}       

int main(int n)
{
    int num;
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);

    if (smith(num))
    {
        printf("The %d is SMITH NUMBER.",num);
    }
    else
    {
        printf("The %d is not SMITH NUMBER.",num);
    }
    return 0;
}*/

/*#include <stdio.h>

int abundant(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum += i;
        }
    }
    return sum < n;
}

int main()
{
    int num; 
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);

    if (abundant(num))
    {
        printf("The %d is DEFICIENT NUMBER.",num);
    }
    else
    {
        printf("The %d is not DEFICIENT NUMBER.",num);
    }
    return 0;
}*/

/*#include <stdio.h>

int perfectsquare(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (n == i*i)
        {
            return 1;
        }
    }
}

int main()
{
    int num;
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);

    
    if (perfectsquare(num))
    {
        printf("The %d is PERFECT SQUARE.",num);
    }
    else
    {
        printf("The %d is not PERFECT SQUARE.",num);
    }
    return 0;
}*/

/*#include <stdio.h>

int perfectcube(int n)
{
    for (int i = 1; i <= n; i++)
    {
        if (n == i*i*i)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int num;
    printf("ENTER A NUMBER: ");
    scanf("%d",&num);
    if (perfectcube(num))
    {
        printf("The %d is PERFECT CUBE.",num);
    }
    else
    {
        printf("The %d is not PERFECT CUBE.",num);
    }
    return 0;
}*/

/*#include <stdio.h>

int fascinating(int n)
{
    int twice = n * 2;
    int thrice = n * 3;
    int fact = 1;
    int prod = 1;
    int original;
    for (int i = twice; i != 0; i = i/10)
    {
        fact *= 10;
    }
    original = (n * fact) + twice;
    for (int i = thrice; i != 0; i = i/10)
    {
        prod *= 10;
    }
    original = (original * prod) + thrice;
    for (int i = original; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        int count = 0;
        for (int j = original; j != 0; j = j/10)
        {
            if (lastdig == j % 10)
            {
                count++;
            }
        }
        if (count > 1) 
        {
            return 0;
        }
        if (lastdig == 0)
        {
            return 0;
        }
    }

    int digit = 0;
    for (int i = original; i != 0; i = i/10)
    {
        digit++;
    }
    if (digit != 9)
    {
        return 0;
    }
    return 1;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (fascinating(n))
    {
        printf("The %d is FASCINATING NUMBER.",n);
    }
    else
    {
        printf("The %d is not FASCINATING NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int keith(int n)
{
    int lastdig,a,b;
    int original = n;
    lastdig = n % 10;

    n = n / 10;
    b = n % 10;
    n = n / 10;
    a = n % 10;

    int sum;
    while (lastdig < original)
    {
        sum = a + b + lastdig;
        a = b;
        b = lastdig;
        lastdig = sum;
    }
    return original == lastdig;
}

int main()
{
    int n;
    printf("Enter a num : ");
    scanf("%d",&n);

    if (keith(n))
    {
        printf("The %d is KEITH NUMBER.",n);
    }
    else
    {
        printf("The %d is not KEITH NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int evil(int n)
{
    int sum = 0;
    while (n != 0)
    {
        int a = n % 2;
        sum = (sum*10) + a;
        n = n/2;
    }
    int var = sum;
    int count = 0;
    for (int i = var; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        if (lastdig == 1)
        {
            count++;
        }
    }
    if (count % 2 == 0)
    {
        return 1;
    }
    return 0;
}

int main()
{
    int n;
    printf("ENTER A VALUE: ");
    scanf("%d",&n);

    if (evil(n))
    {
        printf("The %d is EVIL NUMBER.",n);
    }
    else
    {
        printf("The %d is not EVIL NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int bouncy(int n)
{
    int increase = 0;
    int decrease = 0;
    for (int i = n; i > 0;)
    {
        int lastdig = i % 10;
        i = i/10;
        if (i == 0)
        {
            break;
        }
        int ld = i % 10;
        if (lastdig > ld)
        {
            increase = 1;
        }
        else if (lastdig < ld)
        {
            decrease = 1;
        }
    }
    return increase == 1 && decrease == 1;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (bouncy(n))
    {
        printf("The %d is BOUNCY NUMBER.",n);
    }
    else
    {
        printf("The %d is not BOUNCY NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int circular(int n)
{
    int prod = 1;
    int original = n;
    for (int i = n; i != 0; i = i/10)
    {
        prod = prod * 10;
    }
    int mult = prod;
    int rev;
    do
    {
        int count = 0;
        int a = n % (mult/10);
        int b = n /(mult/10);
        rev = (a*10)+b;
        for (int i = 1; i <= rev; i++)
        {
            if (rev % i == 0)
            {
                count++;
            }
        }
        if (count != 2)
        {
            return 0;
        }
        n = rev;
        
    } while (n != original);
    return 1;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (circular(n))
    {
        printf("The %d is CIRCULAR PRIME",n);
    }
    else
    {
        printf("The %d is not CIRCULAR PRIME.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int trimorphic(int n)
{
    int prod = 1;
    for(int i = n; i != 0; i = i/10)
    {
        prod *= 10;
    }
    int a = n*n*n;

    int lastdig = a % (prod);
    return n == lastdig;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (trimorphic(n))
    {
        printf("The %d is TRIMORPHIC NUMBER.",n);
    }
    else
    {
        printf("The %d is not TRIMORPHIC NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int pronic(int n)
{
    for (int i = 1; i < n; i++)
    {
        if (n == i*(i + 1))
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (pronic(n))
    {
        printf("PRONIC NUMBER.");
    }
    else
    {
        printf("NOT PRONIC NUMBER.");
    }
    return 0;
}*/

/*#include <stdio.h>
int isprime(int n)
{
    int count = 0;
    if (n <= 1)
    {
        return 0;
    }
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}

int sphenicO(int n)
{
    int fact = 1;
    int factorcount = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0 && isprime(i))
        {
            factorcount++;
            fact*=i;
        }
    }
    return fact == n && factorcount == 3;
}

int sphenic(int n)
{
    int count = 0;

    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            count++;
            n /= i;
            if (n % i == 0)
            {
                return 0;
            }
        }
    }

    if (n > 1)
    {
        count++;
    }

    return count == 3;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (sphenic(n))
    {
        printf("The %d is SPHENIC NUMBER.",n);
    }
    else
    {
        printf("The %d is not SPHENIC NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int isprime(int n)
{
    int count = 0;
    if (n <= 1)
    {
        return 0;
    }
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }
    return 1;
}*/

/*int digitsum(int n)
{
    int sum = 0;
    for (int i = n; i != 0; i = i/10)
    {
        sum = sum + (i % 10);
    }
    return sum;
}

int factorsum(int n)
{
    int sum = 0;
    for (int i = 2; i*i <= n; i++)
    {
        while (n % i == 0)
        {
            sum = sum + digitsum(i);
            n = n/i;
        }
        
    }
    if (n > 1)
    {
        sum = sum + digitsum(n);
    }
    return sum;
}

int smith(int n)
{
    if (isprime(n))
    {
        return 0;
    }
    return digitsum(n) == factorsum(n);
}*/

/*int reverse(int n)
{
    int rev = 0;
    for (int i = n; i != 0; i = i/10)
    {
        rev = (i % 10) + (rev*10);
    }
    return rev;
}

int emirp(int n)
{
    int rev = reverse(n);
    if (isprime(n) && isprime(rev) && n != rev)
    {
        return 1;
    }
    return 0;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (emirp(n))
    {
        printf("The %d is EMIRP NUMBER.",n);
    }
    else
    {
        printf("The %d is not EMIRP NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>
int powerful(int n)
{
    int pow;
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            pow = 0;
            while (n % i == 0)
            {
                n = n/i;
                pow++;
            }
            if (pow < 2)
            {
                return 0;
            }
        }
    }
    if (n > 1)
    {
        return 0;
    }
    return 1;
}

int GCD(int a, int b)
{
    int g;
    while (b != 0)
    {
        g = a % b;
        a = b;
        b = g;
    }
    return a;
}

int perfectpower(int n)
{
    int pow;
    int g;
    int count = 0;
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            pow = 0;
            while (n % i == 0)
            {
                n = n/i;
                pow++;
            }
            if (count == 0)
            {
                g = pow;
                count++;
            }
            else
            {
                g = GCD(pow,g);
            }
        }
    }
    if (n > 1)
    {
        if (count == 0)
        {
            g = 1;
        }
        else
        {
            g = GCD(g,1);
        }
    }
    
    if (g > 1)
    {
        return 1;
    }
    return 0;
}

int achilles(int n)
{
    if (powerful(n) &&! perfectpower(n))
    {
        return 1;
    }
    return 0;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);
    
    if (achilles(n))
    {
        printf("The %d is ACHILLES NUMBER.",n);
    }
    else
    {
        printf("The %d is not ACHILLES NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>
int amicable(int a, int b)
{
    int sum = 0;
    int final = 0;
    for (int i = 1; i <= a/2; i++)
    {
        if (a % i == 0)
        {
            sum += i;
        }
    }

    for (int j = 1; j <= b/2; j++)
    {
        if (b % j == 0)
        {
            final += j;
        }
    }

    return sum == b && final == a;
}

int main()
{
    int n;
    printf("ENTER FIRST NUMBER: ");
    scanf("%d",&n);
    int m;
    printf("ENTER SECOND NUMBER: ");
    scanf("%d",&m);
    
    if (amicable(n,m))
    {
        printf("The %d and %d is AMICABLE NUMBER.",n,m);
    }
    else
    {
        printf("The %d and %d is not AMICABLE NUMBER.",n,m);
    }
    return 0;
}*/

/*
#include <stdio.h>

int tech(int n)
{
    int count = 0;
    int first;
    int last;
    int fact = 1;
    int final;
    for (int i = n; i != 0; i = i/10)
    {
        count++;
    }
    if (count % 2 == 0)
    {
        for (int j = 1; j <= count/2; j++)
        {
            fact *= 10;
        }
        first = n/fact;
        last = n%fact;
        final = first + last;
    }
    if (count % 2 != 0)
    {
        return 0;
    }

    return (final*final) == n;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (tech(n))
    {
        printf("The %d is TECH NUMBER.",n);
    }
    else
    {
        printf("The %d is not TECH NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int reverse(int n)
{
    int rev = 0;
    for (int i = n; i != 0; i = i/10)
    {
        int d = i % 10;
        rev = d + (rev*10);
    }
    return rev;
}
int adam(int n)
{
    int a = n*n;
    int actual = reverse(a);
    int after = reverse(n);
    return (after*after) == actual;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (adam(n))
    {
        printf("The %d is ADAM NUMBER.",n);
    }
    else
    {
        printf("The %d is not ADAM NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int peterson(int n)
{
    int sum = 0;
    int prod;
    for (int i = n; i != 0; i = i/10)
    {
        int d = i % 10;
        prod = 1;
        for (int j = 1; j <= d; j++)
        {
            prod *= j;
        }
        sum += prod;
    }
    return sum == n;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (peterson(n))
    {
        printf("The %d is PETERSON NUMBER.",n);
    }
    else
    {
        printf("The %d is not PETERSON NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int divide(int dividend,int divisor)
{
    int sign = 1;
    int count = 0;
    if (divisor == 0)
    {
        return 0;
    }
    if ((dividend < 0 && divisor > 0) || (dividend > 0 && divisor < 0))
    {
        sign = -1;
    }
    if (dividend < 0)
    {
        dividend = -dividend;
    }

    if (divisor < 0)
    {
        divisor = -divisor;
    }
    while (dividend >= divisor)
    {
        dividend = dividend - divisor;
        count++;
    }
    return count*sign;
}
int main()
{
    int dividend;
    printf("ENTER DIVIDEND: ");
    scanf("%d",&dividend);

    int divisor;
    printf("ENTER DIVISOR: ");
    scanf("%d",&divisor);

    printf("The QUOTIENT of %d and %d is %d.",dividend,divisor,divide(dividend,divisor));
    return 0;
}*/

/*#include <stdio.h>

int ugly(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    while (n % 2 == 0)
    {
        n = n/2;
    }
    while (n % 3 == 0)
    {
        n = n/3;
    }
    while (n % 5 == 0)
    {
        n = n/5;
    }
    return n == 1;    
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (ugly(n))
    {
        printf("The %d is UGLY NUMBER.",n);
    }
    else
    {
        printf("The %d is not UGLY NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int palindrome(int n)
{
    int reverse = 0;
    for (int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        reverse = lastdig + (reverse*10);
    }
    return n == reverse;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (palindrome(n))
    {
        printf("The %d is PALINDROME NUMBER.",n);
    }
    else
    {
        printf("The %d is not PALINDROME NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int reverse(int n)
{
    int rev = 0;
    for (int i = n; i != 0; i = i/10)
    {
        int lastdig = i % 10;
        rev = lastdig + (rev*10);
    }
    return rev;
}

int adam(int n)
{
    int nsq = n*n;
    int afterrev = reverse(nsq);
    int nrev = reverse(n);
    return nrev*nrev == afterrev;
}*/

/*#include <stdio.h>

int prime(int n)
{
    int factor = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            factor++;
        }
    }
    if (factor == 2)
    {
        return 1;
    }
    return 0;
}

int happy(int n)
{
    if (prime(n))
    {
        while (n != 1 && n != 4)
        {
            int sum = 0;
            while (n != 0)
            {
                int ld = n % 10;
                sum += (ld*ld);
                n = n/10;
            }
            n = sum;
        }
    }
    return n == 1;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (happy(n))
    {
        printf("The %d is HAPPY PRIME NUMBER.",n);
    }
    else
    {
        printf("The %d is not HAPPY PRIME NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int reverse(int n)
{
    int rev = 0;
    for (int i = n; i != 0; i = i/10)
    {
        int ld = i % 10;
        rev = ld + (rev * 10);
    }
    return rev;
}

int prime(int n)
{
    int factor = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            factor++;
        }
    }
    if (factor == 2)
    {
        return 1;
    }
    return 0;
}

int twistedprime(int n)
{
    int nrev = reverse(n);
    return prime(n) && prime(nrev);
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (twistedprime(n))
    {
        printf("The %d is TWISTED PRIME NUMBER.",n);
    }
    else
    {
        printf("The %d is not TWISTED PRIME NUMBER.",n);
    }
    return 0;
}*/

/*#include <stdio.h>

int main()
{
    int a[100],i,j,key,n;
    printf("ENTER NUMBER OF ELEMENT OF ARRAY: ");
    scanf("%d",&n);

    printf("ENTER ELEMENTS OF ARRAY: ");
    for (int i = 1; i <= n; i++)
    {
        scanf("%d",&a[i]);
    }
    for (int i = 2; i <= n; i++)
    {
        key = a[i];
        j = i - 1;
        while (j >= 1 && a[j] > key)
        {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
    printf("SORTED ARRAY: \n");
    for (int i = 0; i <= n; i++)
    {
        printf("%d\t",a[i]);
    }
    return 0;
}*/

/*#include <stdio.h>

int main()
{
    int a[100];
    int i,j,min;

    printf("ENTER ELEMENT OF ARRAY: ");
    for(int i = 0; i < 4; i++)
    {
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < 4; i++)
    {
        min = i;
        for (int j = i + 1; j < 4; j++)
        {
            if (a[min] > a[j])
            {
                min = j;
            }
        }
        int temp = a[i];
        a[i] = a[min];
        a[min] = temp;
    }
    printf("minimum value = %d\n",min);
    for (int i = 0; i < 4; i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}*/

/*#include <stdio.h>

int main()
{
    int a[100];
    int i,j,min;

    printf("ENTER ELEMENT OF ARRAY: ");
    for(int i = 0; i < 4; i++)
    {
        scanf("%d",&a[i]);
    }

    for (int i = 0; i < 4 - 1; i++)
    {
        for (int j = 0; j < 4 - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
        
    }

    for (int i = 0; i < 4; i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}*/

/*#include <stdio.h>

int partition(int a[], int low, int high)
{
    int pivot = a[high];
    int i = low - 1;
    for (int j = low; j < high; j++)
    {
        if (a[j] < pivot)
        {
            i++;
            int temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
    int temp = a[i + 1];
    a[i + 1] = a[high];
    a[high] = temp;
    return i + 1;
}

void quicksort(int a[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(a,low,high);
        quicksort(a,low,pi - 1);
        quicksort(a,pi + 1,high);

    }
}

int main()
{
    int a[] = {6,3,8,2,7,1,5};
    int n = 7;
    quicksort(a,0,n - 1);
    for(int i = 0; i < n; i++)
    {
        printf("%d",a[i]);
    }
    return 0;
}*/

/*#include <stdio.h>
void merge(int a[], int low, int mid, int high)
{
    int i = low;
    int j = mid + 1;
    int k = 0, temp[100];
    while (i <= mid && j <= high)
    {
        if (a[i] <= a[j])
        {
            temp[k++] = a[i++];
        }
        else
        {
            temp[k++] = a[j++];
        }
    }
    while (i <= mid)
    {
        temp[k++] = a[i++];
    }
    while (j <= high)
    {
        temp[k++] = a[j++];
    }
    for (i = low; k = 0; i <= high, i++, k++)
    {
        a[i] = temp[k];
    }
}

void mergesort(int a[], int low, int high)
{
    if (low < high)
    {
        int mid = (low + high)/2;
        mergesort(a,low,mid);
        mergesort(a, mid + 1, high);
        merge(a,low,mid,high);
    }
}

int main()
{
    int a[100], i, n;
    printf("Enter a number: ");
    scanf("%d",&n);

    printf("ENTER ELEMENTS: ");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    mergesort(a,0,n - 1);

    printf("SORTED ARRAY: \n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}*/

/*#include <stdio.h>
int gcd(int a, int b)
{
    int d;        
    while (b != 0)
    {
        d = a % b;
        a = b;
        b = d;
    }
    return a;
}

int perfectpower(int n)
{
    if (n <= 1)
    {
        return 0;
    }
    int count;
    int expo = 0;
    for (int i = 2; i*i <= n; i++)
    {
        count = 0;
        while (n % i == 0)
        {
            n = n/i;
            count++;
        }
        if (count > 0)
        {
            expo = gcd(expo,count);
        }
    }
    if (n > 1)
    {
        expo = gcd(expo,1);
    }
    if (expo > 1)
    {
        return 1;
    }
    return 0;
}

int powerful(int n)
{
    int count;
    if (n <= 0)
    {
        return 0;
    }
    for (int i = 2; i*i <= n; i++)
    {
        if (n % i == 0)
        {
            count = 0;
            while (n % i == 0)
            {
                n = n/i;
                count++;
            }
            if (count == 1)
            {
                return 0;
            }
        }
    }
    if (n > 1)
    {
        return 0;
    }
    return 1;
}

int achilles(int n)
{
    if (powerful(n) &&! perfectpower(n))
    {
        return 1;
    }
    return 0;
}

int main()
{
    int n;
    printf("ENTER A NUMBER: ");
    scanf("%d",&n);

    if (achilles(n))
    {
        printf("GIVEN NUMBER IS ACHILLES.");
    }
    else
    {
        printf("GIVEN NUMBER IS NOT ACHILLES.");
    }
    return 0;
}*/

/*#include <stdio.h>
int sunny(int n)
{
    if (n <= 0)
    {
        return 0;
    }
    for (int i = 1; i*i <= n + 1; i++)
    {
        if (n + 1 == i*i)
        {
            return 1;
        }
    }
    return 0;
}

int main()
{
    if (sunny(8))
    {
        printf("YAA!!");
    }
    else
    {
        printf("OUCH!!");
    }
    return 0;
}*/

#include <stdio.h>

int main()
{
    printf("HELLO WORLD");
    return 0;
}
