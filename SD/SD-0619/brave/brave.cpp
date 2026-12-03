#include<bits/stdc++.h>
using namespace std;
struct byr{
	long long a,x;
}p[500005];
bool cmp(byr l,byr r){
	return l.x<r.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		long long n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>p[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>p[i].x;
		}
		sort(p+1,p+n+1,cmp);
		for(int l=1;l<=q;l++){
			long long b,y,r;
			cin>>b>>y>>r;
			long long mid=1;
			while(p[mid].x<=y){
				mid++;
			}
			int cnt=mid+1,ans=b,tmp=y;
			for(int i=1;i<=mid;i++){
				if(ans>=p[i].a&&r-abs(p[i].x-tmp)>=0){
					ans+=p[i].a;
					r-=abs(p[i].x-tmp);
					tmp=p[i].x;
				}
				else{
					bool f=0;
					for(int j=cnt;j<=n;j++){
						if(ans>=p[j].a&&r-abs(p[j].x-tmp)>=0){
							ans+=p[j].a;
							r-=abs(p[j].x-tmp);
							f=1;
							tmp=p[j].x;
						}
					}
					if(f==0)break;
				}
			}	
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

