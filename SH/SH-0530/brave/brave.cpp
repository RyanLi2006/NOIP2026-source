#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,n,q,P,a[500005],x[500005],s[500005],st[2][25][500005];
ll query(ll d,ll l,ll r){
	if(l>r){
		return -1e18;
	}
	ll p=log(r-l+1)/log(2);
	return max(st[d][p][l],st[d][p][r-(1<<p)+1]);
}
int main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(ll i=1;i<=n;i++){
			st[0][0][i]=a[i]-s[n]+s[i];
			st[1][0][i]=a[i]-s[i-1];
			//cout<<st[0][0][i]<<" "<<st[1][0][i]<<'\n';
		}
		//cout<<'\n';
		for(ll i=1;i<=n;i++){
			cin>>x[i];
		}
		/*if(T==100000-222){
			for(ll i=1;i<=n;i++){
				cout<<a[i]<<" ";
			}
		}*/
		x[0]=-1e18;
		x[n+1]=1e18;
		P=log(n)/log(2);
		for(ll d=0;d<=1;d++){
			for(ll p=1;p<=P;p++){
				for(ll i=1;i<=n;i++){
					st[d][p][i]=max(st[d][p-1][i],st[d][p-1][i+(1<<(p-1))]);
					//cout<<st[d][p][i]<<" ";
				}
				//cout<<'\n';
			}
			//cout<<'\n';
		}
		for(ll i=1;i<=q;i++){
			ll b,y,t;
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			ll id=lower_bound(x+1,x+n+1,y)-x;
			if(x[id]-y>t){
				cout<<b<<" ";
				continue;
			}
			t-=x[id]-y;
			b=b+(b>=a[id])*a[id];
			if(t==0){
				cout<<b<<" ";
				continue;
			}
			ll L=id,R=id-(b<a[id]),pos=id,dir=(b>=a[id]),f=1;
			//cout<<pos<<" "<<L<<" "<<R<<" "<<b<<" "<<t<<'\n';
			while(t){
				if(dir){
					ll left=R,right=n,ans=R;
					while(left<=right){
						ll mid=(left+right)/2;
						//cout<<query(1,R+1,mid)+s[R]<<" "<<b<<'\n';
						if(query(1,R+1,mid)+s[R]<=b){
							ans=mid;
							left=mid+1;
						}
						else{
							right=mid-1;
						}
					}
					//cout<<ans<<",";
					if(t<x[ans+1]-x[pos]){
						ll ide=upper_bound(x+1,x+n+1,x[pos]+t)-x-1;
						b+=max(0ll,s[ide]-s[R]);
						t=0;
					}
					else{
						b+=s[ans]-s[R];
						t-=x[ans+1]-x[pos];
						pos=ans+1;
						if(R==ans&&!f){
							break;
						}
						f=0;
						R=ans;
						dir=0;
					}
				}
				else{
					ll left=1,right=L,ans=L;
					while(left<=right){
						ll mid=(left+right)/2;
						if(query(0,mid,L-1)+s[n]-s[L-1]<=b){
							ans=mid;
							right=mid-1;
						}
						else{
							left=mid+1;
						}
					}
					//cout<<ans<<",";
					if(t<x[pos]-x[ans-1]){
						ll ide=lower_bound(x+1,x+n+1,x[pos]-t)-x;
						b+=max(0ll,s[L-1]-s[ide-1]);
						//cout<<"!"<<ide<<","<<s[pos-1]-s[ide-1]<<"!";
						t=0;
					}
					else{
						b+=s[L-1]-s[ans-1];
						t-=x[pos]-x[ans-1];
						if(L==ans&&!f){
							break;
						}
						f=0;
						L=ans;
						pos=ans-1;
						dir=1;
					}
				}
				//cout<<pos<<" "<<L<<" "<<R<<" "<<b<<" "<<t<<'\n';
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}

