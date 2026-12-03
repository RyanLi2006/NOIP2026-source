#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5+10;
int a[N],x[N];
int xd[N];
int c,t,n,q;
int b;
int minn= 1e9+10;
int p[N];
int cd[N];
void dfs(int s,int c,int t){
	if(t<=0){
		cout<<b<<" ";
		return;
	} 
	for(int i = 1; i<= n; i++){
		if(p[i]>=2){
			cout<<b<<" ";
			return;	
		}
	}
	int l = minn,r = minn,li = 0,ri = 0;
	for(int i = 1; i<= n; i++){
		if(!xd[i]&&x[i]>=s&&!cd[i]&&c==1){
			r = x[i];
			ri = i;
			break;
		}
	}
	for(int i = n; i>=1; i--){
		
		if(!xd[i]&&x[i]<=s&&!cd[i]&&c==-1){
			l = x[i];li = i;
			break;
		}
	}
	if(c==1&&ri!=0){
		if(r-s<=t&&r-s>=0){	
			if(a[ri]<=b){
				b+=a[ri];
				xd[ri] = 1;
				p[ri]++;
				dfs(r,c,t-(r-s));
			}else{
				p[ri]++;
				cd[ri] =1;
				dfs(r,-c,t-(r-s));
			}
		}else{
			
			cout<<b<<" ";
			return;
		}
	}else if(c==-1&&li!=0){
		if(s-l<=t){
			if(a[li]<=b){
				b+=a[li];
				xd[li] = 1;
				p[li]++;
				dfs(l,c,t-(s-l));
			}else{
				p[li]++;
				cd[ri] = 1;
				dfs(l,-c,t-(s-l));
			}
		}else{
			cout<<b<<" ";
			return;
		}
	}else{
		cout<<b<<" ";
		return;
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i = 1; i<= n; i++){
			cin>>a[i];
		}
		for(int i = 1; i<= n; i++){
			cin>>x[i];
		}
		while(q--){
			int s,t;
			cin>>b>>s>>t;
			memset(xd,0,sizeof xd);
			memset(p,0,sizeof p);
			memset(cd,0,sizeof cd);
			dfs(s,1,t);
		}
		cout<<"\n";
	}
	return 0;
}
