#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1e9+7;
int zzy,T,n,p,a[100001],b[100001],ans;
int h[100001],t[10000001];
void init(){
	for(int i=1;i<=10000000;i++) t[i]=0;
}
int ccc(){
	int x=1,y=0;
	for(int i=1;i<=n;i++){
		y+=x*b[i];
		x*=10;
	}
	return y;
}
void aaa(int q){
	
	if(q>n){
		if(t[ccc()]) return ;
		t[ccc()]=1;
		int s1=0;
		for(int i=1;i<=n;i++){
			//cout<<b[i]<<" ";
			s1+=b[i];
		}
		//cout<<"\n";
		ans+=h[s1];
		return ;
	}
	aaa(q+1);
	for(int i=q;i<=n;i++){
		for(int j=i;j<=n;j++){
			int c[10];
			for(int z=q;z<=j;z++){
				c[z]=b[z];
				b[z]=i;
			}
			aaa(q+1);
			for(int z=q;z<=j;z++){
				b[z]=c[z];
			}
		}
	}
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>zzy>>T;
	while(T--){
		init();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		h[0]=1;
		for(int i=1;i<=n*n;i++){
			h[i]=h[i-1]*p;
		}
		aaa(1);
		cout<<ans<<"\n";
	}
	return 0;
}
