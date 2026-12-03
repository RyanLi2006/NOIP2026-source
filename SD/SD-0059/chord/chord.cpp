#include<bits/stdc++.h>
using namespace std;
#define int long long 
int opt,T;
const int N=100005;
int prm[N],vis[N],cont;
int inf=100000;
int dishu[N],mishu[N],geshu;
void init() {
	for(int i=2;i<=inf;i++) {
		if(!vis[i]) {
			prm[++cont]=i;
			for(int j=i;j<=inf;j+=i) {
				vis[j]=1;
			}
		}
	}
}
int dan;
vector<int> vec;
void dfs(int step,int pi) {
	if(step==geshu+1) {
		vec.push_back(pi);
		return ;
	}
	for(int i=0;i<=mishu[step];i++) {
		dfs(step+1,pi);
		if(i!=mishu[step]) {
			pi=pi*dishu[step];
		}
	}
}
void solve(int A,int B) {
	if(A==B) {
		printf("%lld\n",A);
		return ;
	}
	int val=B-A;
	dan=A*B;
	if(val==1) {
		printf("%lld\n",dan);
		return ;
	}
	geshu=0;
	for(int i=1;i<=cont;i++) {
		if(val%prm[i]==0) {
			++geshu;
			dishu[geshu]=prm[i];
			mishu[geshu]=0;
			
			while(val%prm[i]==0) {
				val=val/prm[i];
				mishu[geshu]++;
			}
		}
	}
	if(val>1) {
		++geshu;
		dishu[geshu]=val;
		mishu[geshu]=1;
	}
//	for(int i=1;i<=geshu;i++) {
//		cout<<dishu[i]<<" "<<mishu[i]<<endl;
//	}
	vec.clear();
	dfs(1,1);
	for(int dwz:vec) {
		if(A%dwz==0 && B%dwz==0) {
			int ans=A/dwz*B;
			dan=min(dan,ans);
		}
		else {
			
			int nwA=A+dwz-A%dwz;
			int nwB=B+dwz-B%dwz;
			int ans=nwA/dwz*nwB;
			dan=min(dan,ans);
//			if(dwz==400000) {
//				cout<<nwA<<" "<<nwB<<" "<<ans<<endl;
//			}
		}
	}
	printf("%lld\n",dan);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
	scanf("%lld%lld",&opt,&T);
	while(T--) {
		int A,B;
		scanf("%lld%lld",&A,&B);
		if(B<A) swap(A,B);
		solve(A,B);
	}
	return 0;
} 
