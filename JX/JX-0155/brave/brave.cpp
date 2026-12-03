#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
int n,q;
ll a[500005],x[500005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int T=1;T<=t;T++){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        if(T==29){
            //cout<<n<<' '<<q<<'\n';
            //for(int i=1;i<=n;i++) cout<<a[i]<<' ';
            //cout<<'\n';
            //for(int i=1;i<=n;i++) cout<<x[i]<<' ';
            //cout<<'\n';
        }
        for(int i=1;i<=q;i++){
            ll b,r;
            int y;
            cin>>b>>y>>r;
            if(T==29){
                //cout<<b<<' '<<y<<' '<<r<<'\n';
            }
            ll st=1,pos=y;
            while(st<=n&&x[st]<y)st++;
            ll le=st-1,ri=st,t=0;
            bool fw=1,no=0;
            while(t<=r){
                //cout<<le<<' '<<ri<<' '<<pos<<' '<<t<<'\n';
                if(fw){
                    if(ri>n||t+x[ri]-pos>r) break;
                    if(a[ri]<=b){
                        b+=a[ri];
                        t+=x[ri]-pos;
                        pos=x[ri];
                        ri++;
                        no=0;
                    }
                    else{
                        if(no) break;
                        t+=x[ri]-pos;
                        pos=x[ri];
                        fw=0;
                        no=1;
                    }
                }
                else{
                    if(le<1||t+pos-x[le]>r) break;
                    if(a[le]<=b){
                        b+=a[le];
                        t+=pos-x[le];
                        pos=x[le];
                        le--;
                        no=0;
                    }
                    else{
                        if(no) break;
                        t+=pos-x[le];
                        pos=x[le];
                        fw=1;
                        no=1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
        if(T==29){
            //cout<<n<<' '<<q<<'\n';
        }
    }
    return 0;
}
