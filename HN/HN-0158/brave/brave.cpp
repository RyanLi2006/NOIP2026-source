#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=5e5+5;
ll c,t;
ll n,q,b,y,r;
ll a[N],x[N];
bool vis[N];
ll works(ll zb){
    ll l=0,r=n,mid,ans=0;
    while(l<=r){
		// cout<<l<<" "<<r<<" "<<mid<<" "<<zb<<endl;
        mid=(l+r)>>1;
        if(x[mid]<zb){
            l=mid+1;
        }else{
            ans=mid;
            r=mid-1;
        }
    }
    return ans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);  
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
			for(int i=1;i<=n;i++)vis[i]=false;
            ll cntt=r,pos=y,cnt=0,id=0,tmp=b;
            ll poss=works(pos);
            if(x[n]<pos){
                cout<<tmp<<' ';
                continue;
            }
            while(cntt){
                if(cnt==n)break;
                if(cntt<=0)break;
                if(id==0){
                    while(x[poss]==pos||(poss<=n&&poss>0&&vis[poss]&&x[poss]>pos))poss++;
                    // cout<<"cntt"<<cntt<<" "<<pos<<" "<<poss<<endl;
                    if(x[poss]<pos||poss>n||vis[poss])break;
                    if(cntt-abs(x[poss]-pos)<0)break;
                    cntt-=abs(x[poss]-pos);
                    pos=x[poss];
					if(a[poss]>tmp){
						id=1;
						continue;
					}else{
						vis[poss]=true;
                        cnt++;
                        // cout<<tmp<<" ";
						tmp+=a[poss];
					}
                }
				else{
					while(x[poss]==pos||(poss<=n&&poss>0&&vis[poss]))poss--;
                    if(x[poss]>pos||poss<=0||poss>n||vis[poss])break;
                    if(cntt-abs(x[poss]-pos)<0)break;
                    cntt-=abs(x[poss]-pos);
                    pos=x[poss];
					if(a[poss]>tmp){
						id=0;
						continue;
					}else{
                        cnt++;
						vis[poss]=true;
						tmp+=a[poss];
					}
				}
            }
            // cout<<'\n';
			cout<<tmp<<" ";
        }
        cout<<'\n';
    }
    return 0;
}