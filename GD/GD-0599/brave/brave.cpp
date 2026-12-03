#include<bits/stdc++.h>
using namespace std;
long long n,q,c,t,b,y,r,atk[500005],pos[500005],pre[500005],ans=0;
void calc(int s,int p,int d,int ti){
	for(int i=d;i<=n;i++){
		if(pos[i]-pos[d]+ti>r){
			ans=pre[i-1]+p-pre[s-1];
			return;
		}
		if(pre[i-1]+p-pre[s-1]<atk[i]){
			for(int j=i-1;j>=1;j--){
				if(pos[i]-pos[j]+ti>r){
					ans=pre[i-1]+p-pre[j];
					return;
				}
				if(pre[i-1]+p-pre[j]<atk[j]){
					if(pre[i-1]+p-pre[j]>=atk[i]){
						calc(j,p,i,ti+3*pos[i]-2*pos[j]-pos[d]);
						return;
					}else{
						ans=pre[i-1]+p-pre[j];
						return;
					}
				}
			}
			ans=pre[i-1]+p;
			return;
		}
	}
	ans=pre[n]+p-pre[s-1];
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>atk[i];
			pre[i]=atk[i]+pre[i-1];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int s=upper_bound(pos+1,pos+n,y)-pos;
			if(y>pos[n]){
				cout<<b<<" ";
			}else{
				calc(s,b,s,pos[s]-y);
				cout<<ans<<" ";
			}
		}
	cout<<"\n";
	} 
}
