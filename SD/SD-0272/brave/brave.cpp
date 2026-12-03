#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T,n,q;
ll a[500010],x[500010],s1[500010],s[500010];
int yln(int x){
	return x&-x;
}
void add(int xx,ll k){
	for(int i=xx;i<=n;i+=yln(i))s[i]=max(s[i],k);
}
ll get(int xx){
	ll mx=0;
	for(int i=xx;i;i-=yln(i))mx=max(mx,s[i]);
	return mx;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)s[i]=0;
		int f1=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>30ll)f1=0;
			s1[i]=s1[i-1]+a[i];
			add(i,a[i]-s1[i-1]);
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++){
			ll b,c,t;
			cin>>b>>c>>t;
			int pos=upper_bound(x+1,x+1+n,c)-x;
			if(pos==1&&n>2000){
				int pos1=upper_bound(x+1,x+1+n,c+t)-x;
				pos1--;
				int l=1,r=n,pos2=n+1;
				while(l<=r){
					int mid=l+r>>1;
					if(get(mid)>b)pos2=mid,r=mid-1;
					else l=mid+1;
				}
				pos2--;
				b+=min(s1[pos1],s1[pos2]);
			}
			else if(f1&&n>2000){
				int to=1;
				int l=pos-1,r=pos;
				while(b<30ll){
					int f=0,vs=0;
					while(r<=n&&t>0&&b<30ll){
						if(t<x[r]-c)break;
						t-=(x[r]-c);
						c=x[r];
						if(a[r]>b){
							vs=1;
							break;
						}
						b+=a[r];
						r++;
					}
					if(!vs)break;
					vs=0;
					to=0;
					while(l>0&&t>0&&b<30ll){
						if(t<c-x[l])break;
						t-=(c-x[l]);
						c=x[l];
						if(a[l]>b){
							vs=1;
							break;
						}
						b+=a[l];
						l--;
						f++;
					}
					if(!vs)break;
					if(!f)break;
					to=1;
				}
				if(t>0&&b>=30ll){
					if(to){
						pos=upper_bound(x+r,x+1+n,c+t)-x;
						pos--;
						b+=s1[pos]-s1[r-1];
					}
					else{
						pos=lower_bound(x+1,x+1+n,c-t)-x;
						pos--;
						if(pos>l)b+=s1[l];
						else b+=s1[pos];
					}
				}
			}
			else if(pos<=n){
				int l=pos-1,r=pos;
				while(1){
					int f=0,vs=0;
					while(r<=n&&t>0){
						if(t<x[r]-c)break;
						t-=(x[r]-c);
						c=x[r];
						if(a[r]>b){
							vs=1;
							break;
						}
						b+=a[r];
						r++;
					}
					if(!vs)break;
					vs=0;
					while(l>0&&t>0){
						if(t<c-x[l])break;
						t-=(c-x[l]);
						c=x[l];
						if(a[l]>b){
							vs=1;
							break;
						}
						b+=a[l];
						l--;
						f++;
					}
					if(!vs)break;
					if(!f)break;
				} 
			}
			if(i==1)cout<<b;
			else cout<<" "<<b;
		}
		cout<<"\n";
	}
	return 0;
}
