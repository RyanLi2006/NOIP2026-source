#include<bits/stdc++.h>
using namespace std;
long long check(int a,int b,int x)
{
    long long na=(a+x-1)/x;
    long long nb=(b+x-1)/x;
    long long res=na*nb;
    long long x_=x;
    res=res*x_;
    return res;
}
long long ans[110];
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int ID,T,ttt;
    cin>>ID>>T;
    ttt=T;
    while(T)
    {
        long long a,b;
        cin>>a>>b;
        ans[T]=a*b;

        if(b>a)swap(a,b);
        int c=(a-b);
        for(int i=1;i<=sqrt(c);i++)
        {
            if(c%i==0)
            {
                long long val=check(a,b,c/i);
                if(val<ans[T])
                ans[T]=val;
                val=check(a,b,i);
                if(val<ans[T])
                ans[T]=val;
            }
        }
        if(c==0)ans[T]=a;
        T--;
    }
    while(ttt)
    {
        cout<<ans[ttt]<<endl;
        --ttt;
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000*/
