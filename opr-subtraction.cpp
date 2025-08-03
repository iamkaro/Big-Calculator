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



void Subtraction(long int a[],long int b[],long int c[])  
{
    long int i, j;
    
    i=a[SizeBox];
    if (i < b[SizeBox]) 
        i = b[SizeBox];
    
    c[SignBox]=1;
    if(b[SizeBox] > a[SizeBox])
        c[SignBox]=-1;

    if (b[SizeBox]==a[SizeBox])  
        for (j=i-1; j>=0; j--) 
            if (c[SignBox]==1 && b[j]>a[j])
            {
                c[SignBox]=-1;
                j=-1;
            }
    
    if (c[SignBox] == 1)
        for (j=0; j<i; j++)
            c[j]=a[j]-b[j]; 

    if (c[SignBox]==-1)
        for (j=0; j<i; j++)
            c[j]=b[j]-a[j];
    
    c[Length]=0;

    for (j=0; j<i; j++)
        if (c[j] < 0) 
        {
            c[j]=c[j]+10;
            c[j+1]=c[j+1]-1;
        } 
    
    c[SizeBox] = i;
    for (j=i-1; j>=0; j--)
    {
        if (c[j]==0) c[SizeBox]=c[SizeBox]-1;
        if (c[j]!=0) j=-1;
    } 

}

