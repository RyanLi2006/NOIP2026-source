#include<bits/stdc++.h>
#define int long long
const int N=5e6+10,Mod=1e9+7;
using namespace std;
int hsh1[N],hsh2[N],hsh3[N];
int hsh(int *a,int n) {
	int sum=0,sum1=1,sum2=1;
	for(int i=1;i<=n;i++) {
		int xxx=a[i]+1;
		sum=sum+xxx;
		sum%=N;
		sum1=i*sum1%N+xxx%N;
		sum2=(i*i*xxx%N+sum1)+sum2*10000%N;
		sum2%=N;
	}
	if(hsh1[sum] && hsh2[sum1] && hsh3[sum2]) return -1;
	hsh1[sum]=1,hsh2[sum1]=1,hsh3[sum2]=1;
	return sum-n;
}
int ksm(int a,int b){
	int ans=1;
	while(b) {
		if(b&1) ans=ans*a%Mod;
		a=a*a%Mod;
		b=b>>1;
	}
	return ans;
}
int n,p,ans,tmp[N],tmp2[N];
void dfs(int dep){
	if(dep==n+1){
		int tempp=hsh(tmp,n);
//		if(tempp==-1) return;
		for(int i=1;i<=n;i++) cout<<tmp[i]<<" ";
		cout<<" lol\n";
		if(tempp!=-1) ans=(ans+ksm(p,tempp))%Mod;
		return ;
	}
	dfs(dep+1);
	for(int l=1;l<=dep;l++) {
		for(int r=dep;r<=n;r++) {
			for(int k=l;k<=r;k++) tmp2[k]=tmp[k];
			for(int k=l;k<=r;k++) tmp[k]=dep;
			dfs(dep+1);
			for(int k=l;k<=r;k++) tmp[k]=tmp2[k];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--) {
//    	cout<<"TURN :\n\n\n\n\n\n\n\n\n\n\n\n\n";
    	cin>>n>>p;
    	memset(hsh1,0,sizeof hsh1);
    	memset(hsh2,0,sizeof hsh2);
    	memset(hsh3,0,sizeof hsh3);
    	ans=0;
    	for(int i=1;i<=n;i++) cin>>tmp[i];
    	dfs(1);
    	cout<<ans<<"\n";
	}
}
/*


0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
