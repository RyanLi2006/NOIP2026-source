#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6+5 ;
int exam,T,n,q,a[N],x[N],s[N],nel[N],ner[N],p,c,b,y,t,pos,l,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>exam>>T;
	while(T--){
		cin>>n>>q;
		a[0]=0;
		a[n+1]=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];//前缀和
		//预处理nel，ner数组
		nel[1]=0;
		for(int i=2;i<=n;i++){
			if(a[i]*2>=a[i-1]){
				p=nel[i-1];
				c=a[i]*2+s[i-1]-s[p];
				while(p>=1){
					if(c>=a[p]){
						c+=s[p]-s[nel[p]];
						p=nel[p];
					}
					else break;
				}
				nel[i]=p;
			}
			else{
				nel[i]=i-1;
			}
		}
		ner[n]=n+1;
		for(int i=n-1;i>=1;i--){
			if(a[i]*2>=a[i+1]){
				p=ner[i+1];
				c=a[i]*2+s[p-1]-s[i];
				while(p<=n){
					if(c>=a[p]){
						c+=s[ner[p]-1]-s[p-1];
						p=ner[p];
					}
					else break;
				}
				ner[i]=p;
			}
			else{
				ner[i]=i+1;
			}
		}
		//
		x[0]=-1e18;
		x[n+1]=1e18;
		while(q--){
			cin>>b>>pos>>t;
			bool to=true;
			r=upper_bound(x,x+n+2,pos)-x;
			l=r-1;
			while(b>=a[l]||b>=a[r]){
				if(to){
					if(r>n)break;
					if(b>=a[r]){//攻击力足够
						if(x[ner[r]]-pos>t)break;
						else{
							b+=s[ner[r]-1]-s[r-1];
							r=ner[r];
							t-=x[r]-pos;
							pos=x[r];
						}
					}
					else{
						to=!to;
					}
				}
				else{
					if(l<1)break;
					if(b>=a[l]){
						if(pos-x[nel[l]]>t)break;
						else{
							b+=s[l]-s[nel[l]];
							l=nel[l];
							t-=pos-x[l];
							pos=x[l];
						}
					}
					else{
						to=!to;
					}
				}
			}
			if((l<1&&!to)||(r>n&&to)||(b<a[l]&&b<a[r]))cout<<b<<" ";
			else{
				if(to){
					pos=upper_bound(x,x+n+2,pos+t)-x-1;
					if(pos>=r)b+=s[pos]-s[r-1];
				}
				else{
					pos=lower_bound(x,x+n+2,pos-t)-x;
					if(pos<=l)b+=s[l]-s[pos-1];
				}
				cout<<b<<" ";
			}
		}
		cout<<'\n';
	}
}