/*---------------------
by DRheEheAM (awa)-----
love hanser forever!---
---------------------*/
#include<bits/stdc++.h>
using namespace std;
#define intc constexpr int
typedef long long intl;
#define Cios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
inline intl gcd (intl a,intl b) {return b?gcd(b,a%b):a;}
signed main () {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    Cios;
    int C,T;
    cin>>C>>T;
    while (T--) {
        intl a,b;
        cin>>a>>b;
        intl _min=min(a,b),_max=max(a,b);
        a=_min,b=_max;
        intl dta=b-a;
        if (dta==1) {
            cout<<a*b<<"\n";
            continue;
        }
        if (b%a==0) {
            cout<<b<<"\n";
            continue;
        }
        if (a<=dta) {
            vector <intl> dto;
            for (intl i=1;i*i<=dta;i++) {
                if (dta%i==0) {
                    dto.push_back(i);
                    if (i*i!=dta) dto.push_back(dta/i);
                }
            }
            sort(dto.begin(),dto.end());
            intl to=*lower_bound(dto.begin(),dto.end(),a);
            intl nb=b+to-a;
            cout<<nb<<"\n";
            continue;
        }
        intl dtp=(dta-(a%dta))%dta;
        cout<<(a+dtp)*(b+dtp)/gcd(a+dtp,b+dtp)<<"\n";
    }
    return 0;
}

/*
g++ -g chord.cpp -o chord -std=c++14 -O2 -static && echo "finish" && ./chord && rm ./chord
*/

/*

min_{x\in[0,+inf)} (ab+(a+b)x+x^2)/gcd(a+x,b+x);

b-a=1:  a,b;
b-a=2:  a+a%2,b+b%2;
b-a=3:  a+a%3,b+b%3;
b-a=4:  

1,5  5
2,6  6
3,7  21
4,8  8
5.9  45
6,10  30
7,11  77
8,12  24
9,13  117
10,14  70
11,15  165
12,16  48


1,7  7
2,8  8
3,9  9
4,10  20
5,11  55
6,12  12
7,13  91
8,14  56
9,15  45
10,16  80
11,17  187
12,18  36


1,31 31
2,32 32
3,33 33
4,34 68
5,35 35
6,36 36
10,70 70


*/