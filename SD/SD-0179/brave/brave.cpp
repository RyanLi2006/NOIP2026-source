#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
long long a[600005],pos[600005],qzh[600005];
long long B[600006],ans[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	int k=0;
	while(t--){
		cin>>n>>q;
//		k+=q;
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&pos[i]);
		if(c==15||c==16||c==17||c==0){
			for(int i=1;i<=n;i++)qzh[i]=qzh[i-1]+a[i];
			priority_queue<pair<long long,long long> >Q,Q2;
			for(int i=1;i<=q;i++){
				long long Ti,Z;
				pair<int,int>que;
				scanf("%lld%lld%lld",&B[i],&Z,&Ti);
				que.second=i;
				que.first=-B[i];
				Q.push(que);
				Q2.push({-Ti-Z,i});
			}
			for(int i=1;i<=n;i++){
				while(!Q.empty()&&qzh[i-1]-Q.top().first<a[i]){
					ans[Q.top().second]=i-1;
					Q.pop();
				}
			}
			while(!Q.empty())ans[Q.top().second]=n,Q.pop();
			for(int i=1;i<=n;i++){
//				cout<<-Q2.top().first<<endl;
				while(!Q2.empty()&&-Q2.top().first<pos[i]){
					ans[Q2.top().second]=min(1LL*i-1,ans[Q2.top().second]);
					Q2.pop();
				}
			}
			while(!Q2.empty())ans[Q2.top().second]=min(ans[Q2.top().second],1LL*n),Q2.pop();
			for(int i=1;i<=q;i++)printf("%lld ",qzh[ans[i]]+B[i]);
			printf("\n");
			continue;
		}
		while(q--){
			long long b,z,ri;
			scanf("%lld%lld%lld",&b,&z,&ri);
			int cnt=n+1;
			for(int i=n;i>=1;i--)if(pos[i]>z)cnt=i;
			if(pos[n]<z){
				printf("%lld ",b);
				continue;
			}
			int flag=1,l=cnt-1,r=cnt;
			while(ri>0&&(b>=a[l]||b>=a[r])){
//				cout<<ri<<" "<<z<<endl;
				if(flag){
					if(r>n)break;
					if(a[r]>b){
						ri-=(pos[r]-z); 
						flag=0;
						z=pos[r];
					}
					else{
						if(ri<pos[r]-z)break;
						ri-=(pos[r]-z);
						b+=a[r];
						z=pos[r];
						r++;
					}
				}
				else {
					if(l<1)break;
					if(a[l]>b){
						ri-=(z-pos[l]);
						flag=1;
						z=pos[l];
					}
					else {
						if(ri<z-pos[l])break;
						ri-=(z-pos[l]);
						b+=a[l];
						z=pos[l];
						l--;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
//	cout<<k;
	return 0;
}
