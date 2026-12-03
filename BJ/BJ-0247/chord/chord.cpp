/*
0829:big#Surprise@26
ICC楼好帅气阿
注意：
1. freopen
2. 25分钟止损
0842:读完，AB题看起来像数学，C数据结构？D树形DP+二分？
先看A。
0847:特殊性质A即为a*b.
0850:特殊性质B即为让小的变成|a-b|大的随之而变。要是过了呢？找到最近的同于类。
0853:出题人为什么不出到1e18?哦不对高精度。
0855:先写暴力。
0906:75pts get.
0921:感觉我现在在猜结论。此时应该跳题。
0928:为什么监考老师这么喜欢我
0931:监考老师我也喜欢你（ 90pts get.可以撤退了/
*/
#include<bits/stdc++.h>
using namespace std;
long long ctest,_;
bool BAO,TA,TB,TC;
void pianfen(int x){
    if(x>=0&&x<=9)BAO=1;
    if(x>=10&&x<=12)TA=1;
    if(x>=13&&x<=15)TB=1;
    if(x>=16&&x<=18)TC=1;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>ctest>>_;
    pianfen(ctest);
    long long lim=990000/_;
    while(_--){
        long long a,b;
        cin>>a>>b;
        if(TA||abs(a-b)==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(TC){
            if(a>b)swap(a,b);
            long long z=b-a,jia=z-(a%z),ans=a*b/__gcd(a,b);
            a+=jia,b+=jia;
            cout<<min(ans,a*b/__gcd(a,b))<<"\n";
            continue;
        }
        if(TB){
            if(a>b)swap(a,b);
            long long ans=a*b/__gcd(a,b);
            for(long long z=1;z<=b-a;z++){
                long long jia=z-(a%z),ta=a+jia,tb=b+jia;
                ans=min(ans,ta*tb/__gcd(ta,tb));
            }
            cout<<ans<<"\n";
            continue;
        }
        //if(BAO){
            if(a>b)swap(a,b);
            long long ans=a*b/__gcd(a,b);
            for(long long i=1;;i++){
                if(a+i>ans||b+i>ans)break;
                ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
                if(990000-clock()<_*lim)break;
            }
            cout<<ans<<"\n";
            continue;
        //}
    }
    return 0;
}