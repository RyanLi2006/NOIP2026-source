#include<iostream>
#include<algorithm>
using namespace std;
long long a[500005],x[500005];
long long s[500005];
struct query{
    int b;
    int y;
    long long r;
}c[500005];
long long w[500005];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        long long maxn=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            w[i]=max(a[i],w[i-1]+a[i-1]);
            maxn=max(maxn,a[i]);
        }
        for(int i=1;i<=n;i++){
            w[i]-=s[i-1];
        }
        x[0]=-1e16;
        x[n+1]=1e16;
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>c[i].b>>c[i].y>>c[i].r;
        }
        if(15<=C&&C<=17){
            for(int i=1;i<=q;i++){
                int fin=upper_bound(x+1,x+1+n,c[i].y+c[i].r)-x-1;
                int etc=upper_bound(w+1,w+1+n,c[i].b)-w-1;
                int ars=min(fin,etc);
                long long ans=s[ars]+c[i].b;
                cout<<ans<<' ';
            }
        }
        else{
            for(int i=1;i<=q;i++){
                long long cur=c[i].b;
                int pos=c[i].y;
                int L=upper_bound(x+1,x+1+n,pos)-x-1;
                int R=L+1;
                //cout<<x[L]<<' '<<x[R]<<'\n';
                //cout<<L<<' '<<R<<'\n';
                long long t=x[R]-pos;
                pos=R;
                while(t<=c[i].r){
                    if((R==n+1||cur<a[R])&&(L==0||cur<a[L])){
                        break;
                    }
                    if(cur>maxn){
                        long long rem=c[i].r-t;
                        if(L==pos){
                            int fin=lower_bound(x+1,x+1+n,x[pos]-rem)-x;
                            cur+=s[L]-s[fin-1];
                        }
                        else{
                            //cout<<pos<<' '<<rem<<'\n';
                            int fin=upper_bound(x+1,x+1+n,x[pos]+rem)-x-1;
                            //cout<<fin-1<<' '<<x[fin-1]<<' '<<a[fin-1]<<'\n';
                            //cout<<fin<<' '<<x[fin]<<' '<<a[fin]<<'\n';
                            //cout<<fin+1<<' '<<x[fin+1]<<' '<<a[fin+1]<<'\n';
                            cur+=s[fin]-s[R-1];
                        }
                        break;
                    }
                    if(pos==R){
                        if(cur<a[R]){
                            pos=L;
                            t+=x[R]-x[L];
                        }
                        else{
                            cur+=a[R];
                            R++;
                            t+=x[R]-x[R-1];
                            if(R>n){
                                break;
                            }
                            pos=R;
                        }
                    }
                    else{
                        if(cur<a[L]){
                            pos=R;
                            t+=x[R]-x[L];
                        }
                        else{
                            cur+=a[L];
                            L--;
                            t+=x[L+1]-x[L];
                            if(L<=0){
                                break;
                            }
                            pos=L;
                        }
                    }
                }
                cout<<cur<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
//Arsenal will beat Manchester City at the Emirates Stadium.
//Arsenal was and still is my first love.
//North London forever.
//Whatever the weather
//These streets are our own.
//And my heart will leave you never.
//My blood will forever
//Run through the stone.
