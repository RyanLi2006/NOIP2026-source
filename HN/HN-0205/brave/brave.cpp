#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e5+7;
int a[N],b[N],c[N];
int n;
int x,y,t;
void solve(){
	int q;
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],c[i]=a[i];
	for(int i=1;i<=n;i++) cin>>b[i];
	b[n+1]=1e9+7;
	while(q--){
		//cout<<6767;
		int f=1;
		cin>>x>>y>>t;
		int ys=y;
		int x1=n+1;
		for(int i=1;i<=n;i++) a[i]=c[i];
		for(int i=1;i<=n;i++){
			if(y<b[i]){
				x1=i;
				break;
			}
		}
		if(x<a[x1]&&x<a[x1-1]){
			cout<<x<<endl;
			continue;
		}
		//cout<<x1<<" ";
		while(t>=0){
			if(x1>n||x1<1) break;
			if(t-abs(b[x1]-y)<0) break;
			t-=abs(b[x1]-y);
			if(f){
				y=b[x1];
				if(x>=a[x1]){
					x+=a[x1];
					a[x1]=0;
					x1++;
				}else{
					x1--,f=0;
					if(ys<b[1]) break;
				}
			}else{
				y=b[x1];
				if(x>=a[x1]){
					x+=a[x1];
					a[x1]=0;
					x1--;
				}else x1++,f=1;
			}
		}
		//cout<<"*******"<<n<<" ";
		cout<<x<<" ";
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	/**/
	int T,c;
	cin>>c>>T;
	while(T--)
	    solve();
	return 0;
}
//big#Surprise@26

