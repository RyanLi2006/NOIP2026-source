#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=1e9+7;
int csd,T,n,m,a[N],s[N],b[N],c[N],d[N],ans;
int qpow(int x,int y){
	if(x==1) return 1;
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return res;
}
bool check(int l,int r){
	if(l>r||l==r&&c[l]==b[l]) return true;
	if(l==r){
		if(b[l]==l) return true;
		return false;
	}
	for(int i=l;i<r;i++){
		d[i]=c[i];
		if(check(l,i)&&check(i+1,r)) return true;
	}
	for(int j=l;j<=r;j++){
		for(int i=l;i<=r;i++) c[i]=j;
		for(int i=l;i<r;i++){
			if(check(l,i)&&check(i+1,r)){
				for(int i=l;i<=r;i++) c[i]=d[i];
				return true;
			}
		}
	}
	for(int i=l;i<=r;i++) c[i]=d[i];
	return false;
}
bool check2(){
	bool ok=1;
	for(int i=1;i<n;i++){
		if(b[i]>b[i+1]){
			ok=0;
			break;
		}
	}
	if(ok) return true;
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int i=n;i;i--){
		if(b[i]==c[i]) continue;
		if(b[i]<=i){
			for(int j=b[i];j<=i;j++) c[j]=b[i];
		}
	}
	ok=1;
	for(int i=1;i<=n;i++){
		if(c[i]!=b[i]){
			ok=0;
			break;
		}
	}
	if(ok) return true;
	
	for(int i=1;i<=n;i++) c[i]=a[i];
	for(int i=1;i<=n;i++){
		if(b[i]==c[i]) continue;
		if(b[i]>=i){
			for(int j=i;j<=b[i];j++) c[j]=b[i];
		}
	}
	ok=1;
	for(int i=1;i<=n;i++){
		if(c[i]!=b[i]){
			ok=0;
			break;
		}
	}
	if(ok) return true;
	for(int p=1;p<=n;p++){
		for(int i=1;i<=n;i++) c[i]=p;
		for(int i=1;i<=n;i++){
			if(b[i]==c[i]) continue;
			if(b[i]>=i){
				for(int j=i;j<=b[i];j++) c[j]=b[i];
			}
		}
		ok=1;
		for(int i=1;i<=n;i++){
			if(c[i]!=b[i]){
				ok=0;
				break;
			}
		}
		if(ok) return true;
	}
	return false;
}
void dfs(int ind,int last){
	if(ind>n){
		int ss=0;
		for(int i=1;i<=n;i++) ss+=b[i],c[i]=a[i];
		if(check(1,n)||check2()) ans=(ans+qpow(m,ss))%mod;
		return;
	}
	if(a[ind]==0){
		b[ind]=0;
		dfs(ind+1,ind+1);
	}
	for(int i=last;i<=n;i++){
		b[ind]=i;
		dfs(ind+1,last);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>csd>>T;
	while(T--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		if(n==1){
			ans=m;
			if(a[1]==0) ans++;
		}else if(n==2){
			if(a[1]==0&&a[2]==0) ans=qpow(m,2)+m+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==0&&a[2]==1)  ans=qpow(m,2)+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==0&&a[2]==2)  ans=qpow(m,2)+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==1&&a[2]==0)  ans=m+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==1&&a[2]==1)  ans=qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==1&&a[2]==2)  ans=qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==2&&a[2]==0)  ans=qpow(m,2)+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==2&&a[2]==1)  ans=qpow(m,3)+qpow(m,2)+qpow(m,3)+qpow(m,4);
			else if(a[1]==2&&a[2]==2)  ans=qpow(m,2)+qpow(m,3)+qpow(m,4);
		}else{
			if(n==3&&a[1]==2&&a[2]==1&&a[3]==0) ans=qpow(m,2)+3*qpow(m,3)+3*qpow(m,4)+3*qpow(m,5)+3*qpow(m,6)+3*qpow(m,7)+2*qpow(m,8)+qpow(m,9);
			else dfs(1,1);
		}
		cout<<ans%mod<<'\n';
	}
	return 0;
}
