/*! 
 * I am Karo  😊👍 
 * 
 * Contact me:  
 *     https://www.karo.link/ 
 *     https://github.com/iamkaro
 *     https://www.linkedin.com/in/iamkaro  
 * 
 * Big Calculator (Calculator with several thousand digits) 
 * https://github.com/iamkaro/Big-Calculator.git
 * Copyright © 2013 developed. 
 */

#include "consts.cpp" 
#include "inputs.cpp"  
#include "opr-addition.cpp"  
#include "opr-division.cpp"  
#include "opr-factorial.cpp"  
#include "opr-multiplication.cpp"  
#include "opr-subtraction.cpp"  

using namespace std;


int main()
{
   long int a[Capacity], b[Capacity], c[Capacity];
   long int i, j, k;  
   
   while(true) 
   {

      for(i=0; i < Capacity; i++)
      {
         a[i]=0;
         b[i]=0;
         c[i]=0; 
      }
      
      char operation = InputA( a , c );  

      switch (operation)
      {
         case '+':
         case '-':
         case '*':
         case '/':
            
            InputB( b , operation , c ); 

            break; 
      }
      

      clrscr();
      cout<<"\n                            Karo Calculator                           ";  
      cout<<"\n ___________________________________________________________________\n"; 
      cout<<"\n        0 : Exit     1 : Retry      🔻 : Down     🔺 : Up             ";   
      cout<<"\n ___________________________________________________________________\n";   
      cout<<"\n\n\n\n\n\n\t\t  Please wait  ... ";  
      gotoxy(1,21); 
      cout<<" ___________________________________________________________________";  
      gotoxy(1,1);
      cout<<"\n\n\n\n\n\n\n  "; 


      switch (operation)
      {
         case '+':
            cout<<"A + B   >> "; 
            if((a[SignBox]*b[SignBox])>0) Addition(a, b, c);
            if((a[SignBox]*b[SignBox])<0) Subtraction(a, b, c); 
            k=c[SignBox];
            if(k == +1) c[SignBox]=a[SignBox];
            if(k == -1) c[SignBox]=b[SignBox];  
            
            break;
            
            
         case '-':
            cout<<"A - B   >> ";
            k=b[SignBox]*(-1);
            b[SignBox]=k;
            if((a[SignBox]*b[SignBox])>0) Addition(a, b, c); 
            if((a[SignBox]*b[SignBox])<0) Subtraction(a, b, c);
            k=c[SignBox];
            if(k == +1) c[SignBox]=a[SignBox];
            if(k == -1) c[SignBox]=b[SignBox];
            
            break;


         case '*':
            cout<<"A * B   >> ";
            Multiplication(a, b, c); 
            c[SignBox]=a[SignBox]*b[SignBox];

            break;


         case '/':
            cout<<"A / B   >> ";
            Division(a, b, c); 
            c[SignBox]=a[SignBox]*b[SignBox];

            break;


         case '!':
            cout<<"A !   >> "; 
            long int sign = ((a[SignBox] < 0) && (a[SizeBox] > 0) && (a[0]%2==1)) ? -1 : +1; 
            SetValue( b , 1 );  
            Factorial(a, b, c); 
            c[SignBox] = sign; 

            break; 


      }


      const int cap = ( 10 * Line ) - 2; 

      
      if (c[SizeBox] == 0)  
          Zeros1(c);  
      c[SizeBox] = c[SizeBox]-1;

      a[1] = c[SizeBox]; 
      a[2] = a[1] -cap +1;
      if(a[2] < 0) 
         a[2] = 0;  
      a[3] = 1;
      cout<<"\n"; 

      while(a[3] > 0)
      { 
         gotoxy(1,9); 
         for(i=0; i<12; i++) 
            cout<<"                                                                           \n";
         gotoxy(1,9);  
         if(c[Length] == 0) 
         {  
            if(a[1] != c[SizeBox]) 
               cout<<"                            🔺 🔺 🔺 🔺 🔺 🔺                       ";   

            cout<<"\n        "; 
            if(a[1] == c[SizeBox])  
                cout<<((c[SignBox] < 0) ? "- " : "+ ");  
            
            j = (a[1] == c[SizeBox]) ? 2 : 0;  
            
            for(i=a[1]; i>=a[2]; i--) 
            {
               if( (j%Line)==0 && j>0 ) 
                  cout<<"\n        ";  
               cout<<c[i]; 
               j=j+1; 
            }

            if(a[2] != 0) 
               cout<<"\n                            🔻 🔻 🔻 🔻 🔻 🔻                       ";  

            int lines = ((c[SizeBox]/Line) + ((c[SizeBox]%Line)>0 ? 1:0 ) );  
            if (lines > 10 ) {
               int line  =(((c[SizeBox]-a[2])/Line)-8);
               if (line<1) line=1; 
               gotoxy(68 - 20 - 14 - Digits(line) - Digits(line+9) - Digits(lines),22);  
               cout<<"                    line: "<<line<<" to "<<(line+9)<<" of "<<lines; 
            } 
         } 
         else    
            cout<<((operation==47) ? "\n\n\n\n\t\t  B = 0 !  "  
                                   : "\n\n\n\n\t\t  Result is a very large number   !!!"); 

         gotoxy(1,22);  
         cout<<"\n "; 

         k = getch();

         if(k == 48) { cout<<"\n\n";  return 0; } 
         if(k == 49)   a[3]=0; 

         if(k == 66 && a[2]>0)
         {
            if (a[1] != c[SizeBox]) 
                a[1]  = a[1]-Line;  
            a[2]=a[2]-Line;
            if (a[1] == c[SizeBox]) 
                a[1]  = a[1] -Line +2;  
            if (a[2] < 0) 
                a[2] = 0;
         }
         if(k == 65 && a[1]<c[SizeBox])
         {
            a[1]=a[1]+Line;
            if (a[1] > c[SizeBox]) 
                a[1] = c[SizeBox];
            a[2]=a[1] -cap -1;
            if (a[1] == c[SizeBox])  
                a[2]  = a[1] -cap +1;  
         }

      }
   }

   cout<<"\n\n"; 
   return 0;
}

