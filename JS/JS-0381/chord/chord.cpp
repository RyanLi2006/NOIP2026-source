#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,cha;
long long yinshu(long long x){
    long long op,res=a*b,k,j;
    op=sqrt(x);
    for(int i=1;i<=op;i++){
        if(x%i==0){
            k=a%i;
            k=i-k;
            res=min(res,(a+k)/i*(b+k));
            j=x/i;
            k=a%j;
            k=j-k;
            res=min(res,(a+k)/j*(b+k));
        }
    }
    return res;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    for(int zhy=1;zhy<=t;zhy++){
        cin>>a>>b;
        if(a>b)swap(a,b);
        cha=b-a;
        if(b%a==0)cout<<b<<"\n";
        else cout<<yinshu(cha)<<"\n";
    }
    return 0;
}
