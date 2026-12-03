#include<bits/stdc++.h>
using namespace std;
const int mx=5e5+9;
long long pos[mx],a[mx],l_in[30][mx],r_in[30][mx];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		l_in[0][i]=r_in[0][i]=a[i];
		a[i]+=a[i-1];
	}
	for(int i=1;i<=n;i++){
		cin>>pos[i];
	}
	for(int j=1;j<30;j++){
		for(int i=1;i<=n;i++){
			const int hf=1<<(j-1);
			if(i+hf<=n){
				l_in[j][i]=max(l_in[j-1][i],l_in[j-1][i+hf]-a[i+hf-1]+a[i-1]);
			}else{
				l_in[j][i]=l_in[j-1][i];
			}
			if(i-hf>0){
				r_in[j][i]=max(r_in[j-1][i],r_in[j-1][i-hf]-a[i]+a[i-hf]);
			}else{
				r_in[j][i]=r_in[j-1][i];
			}
		}
	}
	while(q--){
		long long b,y,rt;
		cin>>b>>y>>rt;
		if(y>pos[n]){
			cout<<b<<" ";
			continue;
		}
		int l=1,r=n;
		while(l!=r){
			const int mid=(l+r)/2;
			if(y<pos[mid]){
				r=mid;
			}else{
				l=mid+1;
			}
		}
		bool rev=0;
		int _l=l-1,_r=l;
		while(1){
			bool flag=1;
			if(rev){
				for(int len=29;len>=0;len--){
					const int pl=(1<<len);
					if(_l-pl>=0&&r_in[len][_l]<=b&&rt>=y-pos[_l-pl+1]){
						rt-=y-pos[_l-pl+1];
						y=pos[_l-pl+1];
						b+=a[_l]-a[_l-pl];
						_l-=pl;
						flag=0;
					}
					if(_l<1){
						break;
					}
				}
				if(flag){
					rt-=y-pos[_l];
					y=pos[_l];
				}
			}else{
				for(int len=29;len>=0;len--){
					const int pl=(1<<len);
					if(_r+pl<=n+1&&l_in[len][_r]<=b&&rt>=pos[_r+pl-1]-y){
						rt-=pos[_r+pl-1]-y;
						y=pos[_r+pl-1];
						b+=a[_r+pl-1]-a[_r-1];
						_r+=pl;
						flag=0;
					}
					if(_r>n){
						break;
					}
				}
				if(flag){
					rt-=pos[_r]-y;
					y=pos[_r];
				}
			}
			if((_l<1&&rev)||_r>n||rt<y-pos[_l]||rt<pos[_r]-y||(l_in[0][_r]>b&&r_in[0][_l]>b)){
				cout<<b<<" ";
				break;
			}
			rev=!rev;
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
