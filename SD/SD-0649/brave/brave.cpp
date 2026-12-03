#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e5+10;
ll C,T,n,q;
ll a[N],x[N];
map<ll,ll>mp;
ll abs_ll(ll x,ll y){
    if(x<y)swap(x,y);
    return x-y;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
        }
        ll b,y;
        ll r;
        while(q--){
            mp.clear();
            cin>>b>>y>>r;
            if(y>x[n]){
            	cout<<b<<" ";
            	continue;
			}
            ll d=1;
            ll sum=0;
            ll dis=lower_bound(x+1,x+n+1,y)-x;
//            cout<<dis<<" "<<x[dis]<<" "<<a[dis]<<"\n";
            ll cnt=0;
//            cout<<"attack : "<<b<<" , pos : "<<y<<"\n";
            ll pos=dis;
            mp.clear();
            while(r){
            	if(pos<1||pos>n)break;
            	ll nxta,nxtx,cost;
            	if(cnt==0){
            		nxta=a[dis];
                	nxtx=x[dis];
                	cnt++;
                	cost=abs_ll(nxtx,y);
				}else{
					nxta=a[pos+d];
                	nxtx=x[pos+d];
                	cost=abs_ll(nxtx,y);
                	pos=pos+d;
				}
				
//                cout<<nxtx<<" "<<mp[nxtx]<<"\n";
                if(mp[nxtx]==1){
//                	cout<<"continued "<<mp[nxtx]<<" "<<y<<" "<<pos<<" "<<a[pos]<<" "<<x[pos]<<"\n";
                	continue;
				}if(r<cost)break;
                sum+=cost;
                r-=cost;
                y=nxtx;
//                cout<<"time : "<<sum<<" s , ";
//                cout<<y<<" "<<pos<<" "<<a[pos]<<" "<<x[pos]<<"\n";
                if(b>=nxta){
                    b+=nxta;
                    mp[nxtx]=1;
//                    cout<<"beat , attack turn to "<<b<<"\n";
                }else{
                	mp[nxtx]+=2;
//                	cout<<nxtx<<" "<<mp[nxtx]<<"\n;
                    d=-d;
//                    cout<<"be beaten , turn d"<<"\n"0;
                    if(mp[nxtx]>3)break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
