#include<bits/stdc++.h>
using namespace std;
long long c, t, a[114514], n, p, f[114514], cnt;
const int mod=1e9+7;
long long ksm(long long a, long long b){
	long long ans=1;
	while(b){
		if(b&1){
			ans*=a;
			ans%=mod;
		}
		a*=a;
		a%=mod;
		b>>=1;
	}
	return ans;
}
void dfs(int pos, long long s){
	if(pos==n+1){
		cnt+=ksm(p, s);
		cnt%=mod;
		return;
	}
	for(int i=1;i<=n;i++){
		if(i>=f[pos-1]){
		    f[pos]=i;
		    dfs(pos+1, s+i);
	    }
	}
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin>>c>>t;
    while(t--){
		cnt=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++){
          cin>>a[i];
          f[i]=0;
        }
        dfs(1, 0);
        cout<<cnt<<"\n";
    }
    return 0;
}
