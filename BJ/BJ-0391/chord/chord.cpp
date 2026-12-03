#include<bits/stdc++.h>
using namespace std;
const int N=5e6+5;
long long p[N];
long long cnt;
void check(long long x){
    cnt=0;
    p[++cnt]=1;
    if(x<2) return ;
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            if(p[cnt]!=i){
                p[++cnt]=i;
                p[++cnt]=x/i;
            }
        }
    }
    return ;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--){
        long long a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        long long x=abs(a-b);
        check(x);
        p[++cnt]=x;
        sort(p+1,p+cnt+1);
        long long maxn=max(a,b);
        if(a==b) cout<<a<<endl;
        else if(x==1) cout<<a*b<<endl;
        else if(b==1) cout<<a<<endl;
        else{
            long long k=lower_bound(p+1,p+cnt+1,b)-p;
            //cout<<k<<endl;
            //for(int i=1;i<=cnt;i++) cout<<p[i]<<" ";
            if(b<=x) cout<<a/p[k]*p[k]+((a%p[k])?1:0)*p[k]<<endl;
            else{
                if(a%x!=0 && b%x!=0){
                    a=a+(x-(a%x));
                    b=b+(x-(b%x));
                }
                //cout<<a<<" "<<b<<endl;
                cout<<a*b/__gcd(a,b)<<endl;
            }
        }
    }
    return 0;
}
