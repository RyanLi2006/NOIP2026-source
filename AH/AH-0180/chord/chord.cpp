#include<bits/stdc++.h>
using namespace std;
int c,T,cnt;
long long a,b,k,x,yuek[100005];
/*
小小的数论题
取k=|a-b|
1.x<k
2.(a+x)和(b+x)的最大公约数一定为k的约数
*/
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cnt=0;
        cin>>a>>b;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a>b)swap(a,b);
        k=b-a;
        for(int i=1;i*i<=k;i++){
            if(k%i==0){
                yuek[++cnt]=i;
                if(i*i!=k)yuek[++cnt]=k/i;
            }
        }
        sort(yuek+1,yuek+cnt+1);
        yuek[cnt+1]=k;
        long long gcd=yuek[lower_bound(yuek+1,yuek+cnt+1,a)-yuek];
        if(a%gcd)x=gcd-(a%gcd);
        else x=0;
        cout<<(a+x)/gcd*(b+x)<<endl;
    }
    return 0;
}