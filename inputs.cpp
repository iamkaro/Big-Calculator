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

#pragma once 


#include "consts.cpp" 
#include "tools.cpp" 

#ifdef _WIN32
#include<conio.h>  
#endif
#ifdef linux 
#include "linux.cpp" 
#endif 

using namespace std;



void Normalization(long int x[],long int temp[]) 
{
    long int i=0, j=0;
    
    for(i=x[SizeBox]-1; i>=0; i--)
    {
        temp[j]=x[i];
        j=j+1;
    }

    for(i=0; i<x[SizeBox]; i++) 
        x[i]=temp[i];

    Sort2(x); 
}


char InputA(long int a[], long int temp[]) 
{
    long int i=0, j=0, k=0; 
    a[SignBox]=1; 
    
    while(true)  
    {
        clrscr();
        cout<<"\n                            Karo Calculator                           ";  
        cout<<"\n ___________________________________________________________________\n";
        cout<<"\n  m:  -/+                                    operations:  + - / * !   ";  
        cout<<"\n ___________________________________________________________________\n";  
        cout<<"\n  Enter number A: ";  
        cout<<"\n        "<<((a[SignBox] < 0) ? "- " : "+ ")<<((i == 0) ? "0":"");   
        

        k = 2;  
        for (j=0; j<i; j++) 
        {
            if((k%Line) == 0) cout<<"\n        ";   
            cout<<a[j];
            k = k + 1; 
        }

        
        k = getch();
        
        if (k == 109) a[SignBox] *= -1; 

        if (i < Length)
        {
            if (k==48 && i>0) { a[i]=0; i++; } 
            if (k==49)        { a[i]=1; i++; } 
            if (k==50)        { a[i]=2; i++; } 
            if (k==51)        { a[i]=3; i++; } 
            if (k==52)        { a[i]=4; i++; } 
            if (k==53)        { a[i]=5; i++; } 
            if (k==54)        { a[i]=6; i++; } 
            if (k==55)        { a[i]=7; i++; } 
            if (k==56)        { a[i]=8; i++; } 
            if (k==57)        { a[i]=9; i++; } 
        }

        
        
        if (k==43) { a[SizeBox] = i; Normalization(a, temp); return '+'; } 
        if (k==45) { a[SizeBox] = i; Normalization(a, temp); return '-'; }
        if (k==42) { a[SizeBox] = i; Normalization(a, temp); return '*'; }
        if (k==47) { a[SizeBox] = i; Normalization(a, temp); return '/'; } 
        if (k==33) { a[SizeBox] = i; Normalization(a, temp); return '!'; } 

        if ((k==8 || k==127) && i>0) 
        { 
            i=i-1;  
            if(i < Length) a[i] = 0;  
        } 
        
    }
    return '.';
}


void InputB(long int b[], char operation, long int temp[])  
{
    long int i=0, j=0, k=0; 
    b[SignBox]=1; 

    while(true) 
    {
        clrscr();
        cout<<"\n                            Karo Calculator                           ";  
        cout<<"\n ___________________________________________________________________\n"; 
        cout<<"\n  m:  -/+                                  selected operation:  "<<operation ; 
        cout<<"\n ___________________________________________________________________\n";    
        cout<<"\n  Enter number B: "; 
        cout<<"\n        "<<((b[SignBox] < 0) ? "- " : "+ ")<<((i == 0) ? "0":""); 

        
        k = 2;  
        for (j=0; j<i; j++) 
        {
            if((k%Line) == 0) cout<<"\n        ";   
            cout<<b[j]; 
            k = k + 1; 
        }


        k = getch();

        if (k == 109) b[SignBox] *= -1; 
         
        if (i < Length)
        {
            if (k == 48  && i>0) { b[i]=0; i++; }
            if (k == 49)         { b[i]=1; i++; } 
            if (k == 50)         { b[i]=2; i++; } 
            if (k == 51)         { b[i]=3; i++; } 
            if (k == 52)         { b[i]=4; i++; } 
            if (k == 53)         { b[i]=5; i++; } 
            if (k == 54)         { b[i]=6; i++; } 
            if (k == 55)         { b[i]=7; i++; } 
            if (k == 56)         { b[i]=8; i++; } 
            if (k == 57)         { b[i]=9; i++; } 
        }
        
        if ((k==8 || k==127) && i>0)
        {
            i=i-1;
            if(i<Length)b[i]=0;
        } 

        if (k==13 || k==10) 
        {
            b[SizeBox]=i;
            Normalization(b, temp); 
            return; 
        }  
        
    }
}


