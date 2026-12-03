#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N],x[N],atk,t,y,s[N],m[N];
int c,T,n,Q;
void BF(){
	int r=lower_bound(x+1,x+n,y)-x;
	if(x[r]<y)r++;
	int f=1,l=r-1;
//	cout<<l <<' '<<r<<endl;
	for(int i=0;i<n*2;i++){
		if(f){
			if(x[r]-y>t||r>n)break;
			t-=(x[r]-y);
			y=x[r];
			if(a[r]<=atk){
				atk+=a[r];
				r++;
//				cout<<atk<<' '<<f<<' '<<t<<endl;
			}
			else{
				f^=1;
			}
		}
		else{
			if(y-x[l]>t||l==0)break;
			t-=(y-x[l]);
			y=x[l];
			if(a[l]<=atk){
				atk+=a[l];
				l--;
//				cout<<atk<<' '<<f<<' '<<t<<endl;
			}
			else{
				f^=1;
			}
		}
	}
	cout<<atk;
}
void BF2(){
	int r=lower_bound(x+1,x+n,y)-x;
	if(x[r]<y)r++;
	int f=1,l=r-1;
//	cout<<l <<' '<<r<<endl;
	for(int i=0;i<n*2;i++){
		if(f){
			if(x[r]-y>t||r>n)break;
			if(atk>=30){
				int bd=upper_bound(x+1,x+n,y+t)-x;
				if(x[bd]>y+t)bd--;
				atk+=s[bd]-s[r-1];
				break;
			}
			t-=(x[r]-y);
			y=x[r];
			if(a[r]<=atk){
				atk+=a[r];
				r++;
//				cout<<atk<<' '<<f<<' '<<t<<endl;
			}
			else{
				f^=1;
			}
		}
		else{
			if(y-x[l]>t||l==0)break;
			if(atk>=30){
				int bd=lower_bound(x+1,x+n,y-t)-x;
//				if(x[bd]>y+t)bd--;
				atk+=s[l]-s[bd-1];
				break;
			}
			t-=(y-x[l]);
			y=x[l];
			if(a[l]<=atk){
				atk+=a[l];
				l--;
//				cout<<atk<<' '<<f<<' '<<t<<endl;
			}
			else{
				f^=1;
			}
		}
	}
	cout<<atk;
}
void solve(){
	int bd=upper_bound(m+1,m+n,atk)-m;
	if(atk<m[bd])bd--;
	if(bd>0&&x[bd]-y>t){
		int bj=upper_bound(x+1,x+n,y+t)-x;
		
//		cout<<bj<<endl;
		if(x[bj]>y+t)bj--;
		atk+=s[bj];
		cout<<atk;
	}
	else{
		cout<<atk+s[bd];
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=a[i]+s[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			m[i]=max(m[i-1],a[i]-s[i-1]);
//			cout<<m[i]<<endl;
		}
		while(Q--){
			cin>>atk>>y>>t;
			if(c<=9){
				BF();
				if(Q>0)cout<<' ';
				continue;
			}
			if(c>=10&&c<=12){
				BF2();
				if(Q>0)cout<<' ';
				continue;
			}
			if(c>=15&&c<=17){
				solve();
				if(Q>0)cout<<' ';
				continue;
			}
			BF();
			if(Q>0)cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
