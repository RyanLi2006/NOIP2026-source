#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
typedef array<int,3> ar;
const int N=5e5+5;
int c,_,n,q,a[N],x[N],ans[N],pr[N];
struct Node{
	int b,y,r,id;
}t[N];
bool cmp(Node x,Node y){
	return x.b<y.b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pr[i]=pr[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=q;i++){
				cin>>t[i].b>>t[i].y>>t[i].r;
				t[i].id=i;
			}
			sort(t+1,t+1+q,cmp);
			int su=0,id=1;
			for(int i=1;i<=n;i++){
				if(id>q) break;
				if(su+t[id].b>=a[i]){
					su+=a[i];
				}
				else{
					while(id<=q&&t[id].b+su<a[i]){
						if(i==1) ans[t[id].id]=t[id].b;
						else{
							int idx=upper_bound(x+1,x+1+i-1,t[id].y+t[id].r)-x-1;
							ans[t[id].id]=pr[idx]+t[id].b;
						}
						id++;
					}
					su+=a[i];
				}
			}
			while(id<=q){
				int idx=upper_bound(x+1,x+1+n,t[id].y+t[id].r)-x-1;
				ans[t[id].id]=pr[idx]+t[id].b;
				id++;
			}
			for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
			cout<<'\n';
			continue;
		}
		//////////////////
		while(q--){
			int b,y,rj;
			cin>>b>>y>>rj;
			int l,r;
			if(y>x[n]){
				cout<<b<<' ';continue;
			}
			if(y<=x[1]){
				l=0,r=1;
			}
			else if(y>=x[n]){
				l=n-1,r=n; 
			}
			else{
				for(int i=1;i<n;i++){
					if(x[i]<=y&&x[i+1]>=y){
						l=i,r=i+1;
					}
				}
			}
			int su=b,ti=0,la=y,f=0;
			while(r<=n){
				if(ti>rj||f==1) break;
				if(su<a[r]){
					ti+=abs(x[r]-la);
					la=x[r];
					if(l==0||a[l]>su)
						break;
					while(l>=1&&a[l]<=su){
						ti+=abs(x[l]-la);
						la=x[l];
						if(ti>rj) break;
						su+=a[l];
						l--;
					}
					if(l==0) f=1;
				}
				else{
					ti+=abs(x[r]-la);
					la=x[r];
					if(ti>rj) break;
					su+=a[r];
					r++;
				}
			}
			cout<<su<<' ';
		}
		cout<<'\n';
	}
	return 0;
}