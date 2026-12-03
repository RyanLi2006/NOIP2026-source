#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long c,t,n,q,a[N],x[N],b[N],y[N],r[N],ll,rr;
long long dfs(long long bn,int yn,long long rn,bool w,int op){
	if(op<0){
		return bn;
	}
	op--;
	if(w==1){
		for(int i=rr;i<=n;i++){
			if(bn<a[i]||rn<x[i]-yn){
				rr=i;
				bn=dfs(bn,x[i],rn-(x[i]-yn),!w,op);
				break;
			}
			bn+=a[i];
			rn-=x[i]-yn;
			yn=x[i];
			op=0;
		}
		return bn;
	}else{
		for(int i=ll;i>=1;i--){
			if(bn<a[i]||rn<yn-x[i]){
				ll=i;
				bn=dfs(bn,x[i],rn-(x[i]-yn),!w,op);
				break;
			}
			bn+=a[i];
			rn-=yn-x[i];
			yn=x[i];
			op=0;
		}
		return bn;
	}
	return bn;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long minn=1e9,maxn=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			minn=min(minn,a[i]);
			maxn=max(maxn,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>y[i]>>r[i];
		}
		for(int i=1;i<=q;i++){
			if(y[i]>x[n]||b[i]<minn){
				cout<<b[i]<<' ';
				continue;
			}
			int l=1,rl=n;
			while(l<rl){
				int mid=l+rl>>1;
				if(y[i]<x[mid]){
					rl=mid;
				}else{
					l=mid+1;
				}
			}
			ll=l-1,rr=l;
			if(b[i]>=maxn){
				for(int j=rr;j<=n;j++){
					if(r[i]<x[j]-y[i]){
						break;
					}
					b[i]+=a[j];
					r[i]-=x[j]-y[i];
					y[i]=x[j];
				}
				cout<<b[i]<<' ';
				continue;
			}
			cout<<dfs(b[i],y[i],r[i],1,1)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
