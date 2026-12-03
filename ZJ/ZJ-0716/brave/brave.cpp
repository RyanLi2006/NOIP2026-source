#include<bits/stdc++.h>
#define For(i,j,k) for(int i=(j);i<=(k);i++)
#define foR(i,j,k) for(int i=(j);i>=(k);i--)
#define ull unsigned long long
#define double long double
#define i128 __int128
#define int long long
#define vi vector<int>
#define pb push_back
#define endl "\n"
using namespace std;
const int N=5e5+10;
int csdbh;
int n,q,a[N],x[N];
bool vis[N];
int pre[N],tar[N];
void solve(){
	cin>>n>>q;
	For(i,1,n)cin>>a[i];
	For(i,1,n)cin>>x[i];
	if(csdbh>=10&&csdbh<=12){
		For(i,1,n)pre[i]=pre[i-1]+a[i];
		while(q--){
			int b,y,ti;
			cin>>b>>y>>ti;
			int l=upper_bound(x+1,x+n+1,y)-x-1;
			int r=l+1;
			int fx=1;
			For(i,0,n+1)vis[i]=0;
			while(1){
				if((l<=0&&fx==-1)||(r>n&&fx==1)||ti<=0)break;
				if(b>=30){
					if(fx==1){
						int pos=upper_bound(x+1,x+n+1,y+ti)-x-1;
						b+=pre[pos]-pre[r-1];
					}
					else{
						int pos=lower_bound(x+1,x+n+1,y-ti)-x;
						b+=pre[l]-pre[pos-1];
					}
					break;
				}
				bool flag=0;
				switch(fx){
					case 1:
						ti-=x[r]-y;
						y=x[r];
						if(ti<0)break;
						if(b>=a[r])b+=a[r],r++;
						else{
							if(vis[r]){
								flag=1;
								break;
							}
							vis[r]=1;
							fx=-1;
						}
						break;
					case -1:
						ti-=y-x[l];
						y=x[l];
						if(ti<0)break;
						if(b>=a[l])b+=a[l],l--;
						else{
							if(vis[l]){
								flag=1;
								break;
							}
							vis[l]=1;
							fx=1;
						}
						break;
				}
				if(flag)break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
		return;
	}
	if(csdbh>=15&&csdbh<=17){
		For(i,1,n){
			pre[i]=pre[i-1]+a[i];
			if(tar[i-1]+pre[i-1]>=a[i])tar[i]=tar[i-1];
			else tar[i]=a[i]-pre[i-1];
		}
		while(q--){
			int b,y,ti;
			cin>>b>>y>>ti;
			int pospre=upper_bound(x+1,x+n+1,y+ti)-x-1;
			int postar=upper_bound(tar+1,tar+n+1,b)-tar-1;
			int pos=min(pospre,postar);
			cout<<pre[pos]+b<<" ";
		}
		cout<<endl;
		return;
	}
	while(q--){
		int b,y,ti;
		cin>>b>>y>>ti;
		int l=upper_bound(x+1,x+n+1,y)-x-1;
		int r=l+1;
		int fx=1;
		For(i,0,n+1)vis[i]=0;
		while(1){
//				cerr<<q<<"!!"<<l<<" "<<r<<" "<<fx<<" "<<ti<<"!!"<<endl;
			if((l<=0&&fx==-1)||(r>n&&fx==1)||ti<=0)break;
			bool flag=0;
			switch(fx){
				case 1:
					ti-=x[r]-y;
					y=x[r];
					if(ti<0)break;
					if(b>=a[r])b+=a[r],r++;
					else{
						if(vis[r]){
							flag=1;
							break;
						}
						vis[r]=1;
						fx=-1;
					}
					break;
				case -1:
					ti-=y-x[l];
					y=x[l];
					if(ti<0)break;
					if(b>=a[l])b+=a[l],l--;
					else{
						if(vis[l]){
							flag=1;
							break;
						}
						vis[l]=1;
						fx=1;
					}
					break;
			}
			if(flag)break;
		}
		cout<<b<<" ";
//			cerr<<"++";
	}
	cout<<endl;
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T=1;
	cin>>csdbh>>T;
	while(T--)solve();
	return 0;
}
