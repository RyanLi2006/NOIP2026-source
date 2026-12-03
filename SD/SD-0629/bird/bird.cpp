#include<bits/stdc++.h>
using namespace std;
const int MAXN=5005;
long long a[MAXN],ans;
vector<int> x;
void dpl(int c,int s,int n){
	if(c==n){ans+=(2<<s); return ;}
	for(int i=1;i<=n;i++){
		x.push_back(i); s+=i; c++;
		dpl(c,s,n);
		x.pop_back(); s-=i; c--;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0);
	int c,t; cin>>c>>t;
	while(t--){
		long long n,p,a[MAXN]={0}; cin>>n>>p;
		memset(a,0,sizeof(a)); 
		for(int i=1;i<=n;i++) cin>>a[i];ans=0;
		if(c==3){
			x.clear(); dpl(0,0,n);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
