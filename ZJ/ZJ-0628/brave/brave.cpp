#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,mon[500005],dir[500005],kil[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q,b,y,r;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mon[i];
		}
		for(int i=1;i<=n;i++){
			cin>>dir[i];
		}
		while(q--){
			for(int i=0;i<=n+1;i++){
				kil[i]=0;
			}
			cin>>b>>y>>r;
			int left=1,right=n,vis=1,cnt=0;
			while(left<=right){
				int mid=(left+right)/2;
				if(dir[mid]<y) left=mid+1;
				else right=mid-1;
			}
			int next=left;
			while(true){
				if(abs(dir[next]-y)>r or next==n+1 or next==0 or cnt==1){
					cout<<b<<" ";
					break;
				}
				if(mon[next]>b){
					vis=-vis;
					r-=abs(dir[next]-y);
					y=dir[next];
					while(true){
						next+=vis;
						if(!kil[next]){
							break;
						}
					}
					if(mon[next]>b) cnt=1;
				}
				else{
					b+=mon[next];
					r-=abs(dir[next]-y);
					y=dir[next];
					kil[next]=1;
					next+=vis;
				}
			}
		}
		cout<<endl;
	}
	return 0;
}