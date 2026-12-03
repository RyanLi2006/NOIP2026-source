#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,n,q;
ll a[500005],x[500005];
void solve1(){
    cin>>n>>q;
    ll ma=0;
    for(ll i=1;i<=n;i++){cin>>a[i];}
    for(ll i=1;i<=n;i++){cin>>x[i];}
    x[n+1]=1e12;
    for(ll i=1;i<=q;i++){
        ll b,y,r;
        bool dir=1;
        ll chcnt=0;
        cin>>b>>y>>r;
        ll t=lower_bound(x+1,x+n+1,y)-x;
        ll lt=t;
        if(x[t]>1e10){
            cout<<b<<' ';
            continue;
        }
        ma=b;
        ll dt=x[t]-y;
        if(dt>r){
            cout<<b<<' ';
            continue;
        }
        r-=dt;
        bool fail=0;
        while(r>=0){
            if(a[t]>b){
            	fail=1;
            	break;
            }else{
                b+=a[t];
            }
            t++;
            if(t>n)break;
            r-=x[t]-x[t-1];
            
            
        }
        if((t>n)||r<0){
        	cout<<b<<' ';
        	continue;
		}
		fail=0;
		r-=x[t]-x[lt-1];
		t=lt-1;
		
		while(r>=0&&t>0){
            if(a[t]>b){
            	fail=1;
            	break;
            }else{
                b+=a[t];
            }
            t--;
            if(t<1)break;
            r-=x[t+1]-x[t];
            
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>C>>T;
    while(T--){
        	solve1();
    }

}
