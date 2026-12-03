#include<bits/stdc++.h>
using namespace std;
int w[200010],r[200010];
int s[200010],x[200010];
int ms[200010],mx[200010];
int ans[200010];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("in.txt","r",stdin);
//	freopen("out.txt","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==15||c==16){
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				scanf("%d%d",&w[i],&r[i]);
			}
			for(int i=1;i<n;i++){
				int aa,bb;
				cin>>aa>>bb;
			}
			ms[0]=0;
			mx[n+1]=0;
			s[1]=min(w[1],r[1]);
			ms[1]=s[1];
			for(int i=2;i<=n;i++){
				s[i]=min(s[i-1]+w[i],r[i]);
				ms[i]=max(ms[i-1],s[i]);
			}
			x[n]=min(w[n],r[n]);
			for(int i=n-1;i>=1;i--){
				x[i]=min(x[i+1]+w[i],r[i]);
				mx[i]=max(mx[i+1],x[i]);
			}
			int pos=1,m=mx[2];
			for(int i=2;i<=n;i++){
				if(max(ms[i-1],mx[i+1])<m){
					pos=i;
					m=max(ms[i-1],mx[i+1]);
				}
			}			
			ans[1]=m;
			int l=pos,r=pos;
			for(int i=2;i<=n;i++){
				if(l==1||r==n) break;
				if(ms[l-1]>mx[r+1]) l++;	
				else r++;
				ans[i]=max(ms[l-1],mx[r+1]);
			}
			while(l>1){
				l--;
				ans[n-l+1]=ms[l-1];
			}
			while(r<n){
				r++;
				ans[r]=mx[r+1];
			}
			while(q--){
				int a,b;
				cin>>a>>b;
				a++;
				cout<<ans[a]<<" ";
			}
			cout<<endl;
		}
		return 0;
	}
	return 0;
}