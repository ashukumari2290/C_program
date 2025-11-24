#include<stdio.h>

 int main()
 {
     int num, original,res =0,rem;
     printf("Enter a number");
    scanf("%d" , &num);
   original = num;
    while ( num !=0){
         rem = num % 10;
        res =res*10 +rem;
         num = num/10;
           }
     if (original == res){
        printf("%d is a pailndrome num.\n",original);
     }
     else{
         printf("%d is  not a  pailndrome num.\n",original);
     }
     return 0;
 }
 int main()
 {
     int n;
      printf("Enter n");
     scanf("%d,&n");
     int a[n],i;
   
     printf("Enter values:");
     for(i=0;i<n;i++)
     {
     scanf("%d",&a[i]);
    }
     for(i=0;i<n;i++){
     printf("array after insertion =%d\n",a[i]);
     }
 }

// to find simple intrest
 int main()
 {
 int p,r,t,simple_interest ;
 p =400;
 r =48;
 t =2 ;
 printf(" Enter principal,rate,time:");
 simple_interest = (p * r * t)/100;
 printf("the simple interest is %d",simple_interest);
 }

//  To calculate area of Triangle
// int main()
// {
//     int base,height,area_triangle;
//     printf("Enter base and height");
//     scanf("%d %d", &base ,&height);

//     area_triangle = ( base * height) / 2;

//     printf("the area of triangle is %d", area_triangle);
//     return  0 ;
// }

   // TO CALCULATE AREA OF CIRCLE
//    int main()
//    {
//     int  pie, r, area_circle;
//     printf("Enter a area of circle");
//     scanf("%d %d", &pie, &r );

//     area_circle = (pie * r^2);
//     printf("the area of circle is %d", area_circle);

//    }
    
// int main()
// {
//     int units,bill = 0 ;
//     printf("Enter a Electricity bill");
//     scanf(" %d ", &units);
//     if(units<=100)
//     {
//         bill =units*3;
//     }
//     else if (units>= 100 && units<300)
//     {
//         bill =units*5;
//     }
//     else{
//         bill =units*6;
//     }
//     printf("the electricty bill %d",bill);
// }







    
 

 
    


