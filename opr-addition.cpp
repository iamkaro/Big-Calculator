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



void Addition(long int a[],long int b[],long int c[])
{
    long int i, j;  

    i = a[SizeBox];
    if(i < b[SizeBox])
       i = b[SizeBox];

    for(j=0; j<i; j++)
        c[j]=a[j]+b[j]; 

    for(j=0;j<(i-1);j++)
        if(c[j]>9)
        {
            c[j]=c[j]-10;
            c[j+1]=c[j+1]+1;
        }

    if(c[i-1]>9)
    {
        c[i-1]=c[i-1]-10;
        if(i<Length)
        {
            c[i]=c[i]+1;
            i=i+1;
        } 
        c[Length]=0;
        if(i > LastDigit) 
            c[Length] = 1;
    }

    c[SizeBox]=i;
    c[SignBox]=1;
}

