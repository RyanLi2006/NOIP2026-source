#include<bits/stdc++.h>
using namespace std;
int id,t,cnt;
long long a,b,d,p,mi,x,c[64005];
long long gcd(long long x,long long y){
    if(x<y) swap(x,y);
    while(x%y){
        x%=y;
        swap(x,y);
    }
    return y;
}
long long lcm(long long x,long long y){
    return x*y/gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>id>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        mi=LLONG_MAX;
        d=a-b;
        cnt=0;
        if(d==0){
            cout<<a<<"\n";
            // cout<<"\n";
            continue;
        }
        // cout<<sqrt(d)<<endl;
        for(long long i=1;i<=sqrt(d);i++){
            if((d%i)==0){
                c[++cnt]=i;
                c[++cnt]=d/i;
            }
        }
        sort(c+1,c+cnt+1);
        // cout<<"\n";
        p=b%d;
        for(int i=1;i<=cnt;i++){
            // cout<<"i="<<i<<" div="<<c[i]<<":";
            x=c[i]-p+d;
            x%=c[i];
            // cout<<"x="<<x<<", ans=";
            mi=min(mi,(a+x)*(b+x)/c[i]);
            // cout<<(a+x)*(b+x)/c[i];
            // cout<<"\n";
        }
        cout<<mi<<"\n";
        // cout<<"\n";
    }
}
