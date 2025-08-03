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
#include "opr-subtraction.cpp"  



void Division(long int a[],long int b[],long int c[])
{ 
    int i;  
    long int Q[Capacity], R[Capacity];
    Zeros1(Q); Zeros1(R);

    for (i=a[SizeBox];i<Length;i++)
        a[i]=0;
    
    Sort2(a);
    Sort2(b);
    Zeros1(c);

    c[Length]  = 0;  
    c[SignBox] = a[SignBox] * b[SignBox];
    c[SizeBox] = 0;

    if(IF1(b,c) == 0) { 
        c[Length]=1; 
        return; 
    } 

    Insert1(Q,a);
    
    int k=0, leng=0, 
        o = b[SizeBox]-1, 
        n = a[SizeBox]-1;  

    if(a[SizeBox] < b[SizeBox]) goto End; 
    
    for (i=0;i<b[SizeBox];i++) {
        Q[o-i]     = a[n-i];
        a[SizeBox] = a[SizeBox] - 1;  
    }
    Q[SignBox] = a[SignBox]; 
    Q[SizeBox] = b[SizeBox]; 
    
    
    SF: ;
    if (IF1(b,Q) == 1) 
        goto EF;
    k=k+1;
    Subtraction(Q,b,R); 
    Insert1(Q,R);
    goto SF;

    EF: ;
    c[(Length-1)-leng]=k; 
    leng=leng+1;
    c[SizeBox]=leng;
    k=0;
    Sort2(Q);
    if(a[SizeBox]==0)
        goto End; 
    
    Q[SizeBox] = Q[SizeBox]+1;
    for (i=Q[SizeBox]-1;i>0;i--)
        Q[i]=Q[i-1];
    o =  a[SizeBox]-1; 
    Q[0] = a[o];
    a[SizeBox] = a[SizeBox]-1;
    goto SF;

    End: ;
    Sort1(c);
    Sort2(c);
    Sort2(Q);
    Sort2(b);
    Insert1(a,Q);
    
}

