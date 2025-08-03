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



int Digits (long int n) {  
   if (n < 0) n = -n; 
   if (n < 10) return 1;
   if (n < 100) return 2;
   if (n < 1000) return 3;
   if (n < 10000) return 4;
   if (n < 100000) return 5;
   if (n < 1000000) return 6; 
   if (n < 10000000) return 7;  
   if (n < 100000000) return 8; 
   if (n < 1000000000) return 9; 
   if (n < 10000000000) return 10; 
   if (n < 100000000000) return 11; 
   if (n < 1000000000000) return 12;  
   return 0; 
}


void Zeros1(long int w[]) 
{
    for (int i=0; i < Capacity; i++) 
           w[i]=0;  
    w[SignBox]=1;
    w[SizeBox]=1; 
}

void SetValue(long int SetTo[], long int value) 
{
    Zeros1(SetTo);
    if (value < 0)
    {
        value = -value; 
        SetTo[SignBox] = -1; 
    } 
    if (value > 0) 
    { 
        int i = 0; 
        while (value > 0)
        {
            SetTo[i] = value % 10; 
            value    = value / 10; 
            i += 1; 
        }
        SetTo[SizeBox] = i;  
    }
}


void Sort1(long int w[]) 
{
    int i,j;
    if(w[SizeBox]<Length) 
        for (i=0; i<w[SizeBox]; i++)
        {
            j    = Length - w[SizeBox] + i;  
            w[i] = w[j];
        }
    if (w[SizeBox] <= 0)
        Zeros1(w); 
} 

void Sort2(long int w[]) 
{   
    for (int i = w[SizeBox]-1; i >= 0; i--) 
    {
        if (w[i]==0) w[SizeBox] = w[SizeBox]-1;
        else         i = -5; 
    }
    if (w[SizeBox]<=0)
        Zeros1(w); 
}

int IF1(long int a1[], long int a2[])
{
    int i;
    Sort2(a1);
    Sort2(a2);
    if (a1[SizeBox] >  a2[SizeBox]) return +1; 
    if (a1[SizeBox] <  a2[SizeBox]) return -1;
    if (a1[SizeBox] == a2[SizeBox])
    {
        for (i=a1[SizeBox]-1;i>=0;i--)
        {
            if (a1[i] > a2[i]) return +1;  
            if (a1[i] < a2[i]) return -1;
        }
    }
    return 0;
} 

void Insert1(long int a1[], long int a2[]) 
{
    int i;
    for (i=0;i<Capacity;i++)a1[i]=a2[i];
    Sort2(a1);
}

