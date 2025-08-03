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

#include<iostream>

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

#include "tools.cpp"

using namespace std; 


const int Length    = 10000, 
          LastDigit = Length - 1, 
          SizeBox   = Length + 1, 
          Capacity  = Length + 2; 


int main()
{
 long int a[Capacity],b[12],c[Capacity],bb,i,j,k,End;clrscr();
 long long int input = 0; 
 End=2;
 while(End>1)
 {
    input = 0;  
    i=0;j=1;
    while (j>0) { 
     clrscr(); 
     cout<<"\n   I am Karo ";  
     cout<<"\n # Factorial Calculator \n"; 
     cout<<"\n  Enter integer number: "; 
     //cout<<"\n  ";
     for(k=0;k<i;k++){if((k%50)==0)cout<<"\n\n\t   ";cout<<a[LastDigit-k];}
     k=getch();
     if (k==48&&i<Length){a[LastDigit-i]=0;i++;}
     if (k==49&&i<Length){a[LastDigit-i]=1;i++;}
     if (k==50&&i<Length){a[LastDigit-i]=2;i++;}
     if (k==51&&i<Length){a[LastDigit-i]=3;i++;}
     if (k==52&&i<Length){a[LastDigit-i]=4;i++;}
     if (k==53&&i<Length){a[LastDigit-i]=5;i++;}
     if (k==54&&i<Length){a[LastDigit-i]=6;i++;}
     if (k==55&&i<Length){a[LastDigit-i]=7;i++;}
     if (k==56&&i<Length){a[LastDigit-i]=8;i++;}
     if (k==57&&i<Length){a[LastDigit-i]=9;i++;}
     if ((k==8 || k==127)  &&i>0){i=i-1;if(i<Length)a[i]=0;}  
     if (k==13 || k==10){a[SizeBox]=i;j=-1;} 
    }
    for (j = 0; j < i; j++) {
      input = (input*10) + a[LastDigit-j]; 
    }
    k=a[SizeBox];
    for(i=0;i<a[SizeBox];i++)a[i]=a[(Length-k+i)];
    for(i=a[SizeBox]-1;i>=0;i--){if(a[i]==0)a[SizeBox]=a[SizeBox]-1;if(a[i]!=0)i=-1;}
    clrscr();
    cout<<"\n\n\n\n\t\t\t Please wait  ...  \n\n"; 
    i=a[SizeBox]-1;
    if(i>3){a[Length]=0;goto Ans;}
    a[Length]=1;
    if(i==-1){a[SizeBox]=1;a[0]=1;goto Ans;}
    for(i=0;i<10;i++)b[i]=a[i];
    b[11]=a[SizeBox];
    for(i=b[11];i<10;i++)b[i]=0;
    bb=b[0];i=1;for(j=1;j<6;j++){i=i*10;bb=bb+(b[j]*i);}
    while(bb>1)
    {
     for(i=0;i<Capacity;i++)c[i]=0;
     bb=bb-1;k=bb;i=0;
     while(k>=1){b[i]=k%10;k=(int)k/10;i=i+1;}
     b[11]=i;
     c[SizeBox]=b[11]+a[SizeBox]-2;
     if(c[SizeBox]>LastDigit){a[Length]=0;goto Ans;}
     for(i=a[SizeBox]-1;i>=0;i--)
	for(j=b[11]-1;j>=0;j--)
	   c[i+j]=c[i+j]+(a[i]*b[j]);
     i=2;while(i>1)
     {
      i=0;
      for(j=c[SizeBox];j>=0;j--)
	 if(c[j]>9)
	 {
	  i=2;
	  if(j==LastDigit){a[Length]=0;goto Ans;}
	  c[j+1]=c[j+1]+1;
	  c[j]=c[j]-10;
	  if(j==c[SizeBox])c[SizeBox]=c[SizeBox]+1;
	 }
     }
     for(i=0;i<Capacity;i++)a[i]=c[i];
     a[SizeBox]=a[SizeBox]+1;
    }
    a[Length]=1;

    
    Ans: ;
    
    if(a[Length]==0) {
        clrscr();
        cout<<"\n   I am Karo ";  
        cout<<"\n # Factorial of ( "<<input<<" ) ";  
        cout<<"\n  ______________________________________________________________\n"; 
        cout<<"\n              Result is a very large number   !!!";  
        cout<<"\n  ______________________________________________________________"; 
        cout<<"\n   r : Replay   q : Exit                                        "; 
        cout<<"\n   "; 
        W: ;  
        i=getch();
        if(i=='r'){ End=2; goto E; } 
        if(i=='q'){ End=0; goto E; } 
        goto W;
        E: ; 
    }
    if(a[Length]==1) {
        b[0]=0;b[1]=480;if(b[1]>a[SizeBox])b[1]=a[SizeBox];
        b[9]=1;
        b[10]=2;

        while(b[1]<a[SizeBox])
            {b[9]=b[9]+1;b[0]=b[0]+480;b[1]=b[0]+480;if(b[1]>a[SizeBox])b[1]=a[SizeBox];}
        int of = b[9];
        while(b[0]>0)
            {b[9]=b[9]-1;b[0]=b[0]-480;b[1]=b[0]+480;if(b[1]>a[SizeBox])b[1]=a[SizeBox];}  

        while(b[10]>1)
        {
            clrscr(); 
            cout<<"\n   I am Karo ";  
            cout<<"\n # Factorial of ( "<<input<<" )   "<<Space(10-Digits(input)); 
            cout<<Space(20-Digits(b[9])-Digits(of))<<"Page: "<<b[9]<<" of "<<of;   
            cout<<"\n  ______________________________________________________________"; 
            k=a[SizeBox];
            for(i=b[0];i<b[1];i++)
            {
                 if((i%60)==0)cout<<"\n\n   "; 
                 cout<<a[k-1-i]; 
            }
            cout<<"\n  ______________________________________________________________"; 
            cout<<"\n   < : Bake page   > : Next page         r : Replay    q : Exit "; 
            cout<<"\n   "; 

            k=getch();
            if(k==67 && b[1]<a[SizeBox])
                {b[9]=b[9]+1;b[0]=b[0]+480;b[1]=b[0]+480;if(b[1]>a[SizeBox])b[1]=a[SizeBox];} 
            if(k==68 && b[0]>0)
                {b[9]=b[9]-1;b[0]=b[0]-480;b[1]=b[0]+480;if(b[1]>a[SizeBox])b[1]=a[SizeBox];}  
            if(k=='r') { b[10]=0; End=2; } 
            if(k=='q') { b[10]=0; End=0; }  
        } 
    }
    
    }

    cout<<"\n\n";
    return 0;
}

