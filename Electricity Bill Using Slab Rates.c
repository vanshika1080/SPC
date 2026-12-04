// An electricity board charges customers according to the following slabs:

// First 100 units: Rs 5 per unit

// Next 100 units (101 to 200): Rs 7 per unit

// Next 100 units (201 to 300): Rs 10 per unit

// Above 300 units: Rs 12 per unit

// A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.

 

// Input Format:

// A single non-negative integer U, the units consumed.

 

// Output Format:

// Print two lines:

// Energy Charge = Rs <amount>

// Total Bill = Rs <amount>

 

// Constraints:

// 0 <= U <= 10^5

 

// Sample Input:

// 250

 

// Sample Output:

// Energy Charge = Rs 1700

// Total Bill = Rs 1750

 

// Explanation:

// First 100 units cost 100 x 5 = 500. The next 100 units cost 100 x 7 = 700. The remaining 50 units cost 50 x 10 = 500. Energy charge = 1700, and with Rs 50 meter charge the total is Rs 1750.

#include <stdio.h>
/* Include other headers as needed */
int main()
{
int n;
    scanf("%d",&n);
    if(n<=100){
        printf("Energy Charge = Rs %d\n",n*5);
        printf("Total Bill = Rs %d",n*5+50);
    }
   else if(n>=101 && n<=200){
       int a=((100*5)+(n-100)*7);
        printf("Energy Charge = Rs %d\n",a);
         printf("Total Bill = Rs %d",a+50);
    }
    else if(n>=201 && n<=300){
        int b=((100*5)+(100*7)+(n-200)*10);
        printf("Energy Charge = Rs %d\n",b);
          printf("Total Bill = Rs %d",b+50);
    }
    else {
        int c=((100*5)+(100*7)+(100*10)+(n-300)*12);
        printf("Energy Charge = Rs %d\n",c);
          printf("Total Bill = Rs %d",c+50);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
