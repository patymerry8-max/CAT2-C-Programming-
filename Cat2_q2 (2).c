//C program
/*
Name:Mary Kimilu 
Reg:CT100/G/26271/25
Description:Hour worked
*/
# include <stdio.h>
 
 int main () {
  float hour,wage,grosspay,tax,netpay;
  
  //request the user for hours 
  printf("Enter hours worked in a week:");
  scanf("%1f", &hour);
  
  printf("Enter hourly wage:");
  scanf("%1f", &wage);
  
  //Calculate regular pay  and overtime pay 
  if (hour > 40)
      regular_pay= 40 * wage     
      overtime_hours= hours - 40
      overtime_pay= overtime_hours * wage * 1.5
   
   else:
        regular_pay = hours * wage
        overtime_pay =0
  gross _ pay =  regular_pay + overtime_pay 
  
  //Calculate taxes  
  if gross_pay <=600:
     tax = gross_pay * 0.15
  else:
     tax =(600 * 0.15) + (gross_pay-600) * 0.20
     
  //Calculate net pay 
    net_pay =gross pay - tax 
    
    //output results 
    printf("Gross pay: %.2f\n",grosspay);
    printf("Tax deducted: %.2f",tax);
    printf("Net pay: %.2f\n",netpay);
    
    
    return 0; }