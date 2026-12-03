#include <bits/stdc++.h>
using namespace std;
long long gt[500005],gf[500005];
long long n,c,q,yf,ypl,bigt,t;
long long f[500005],pl[500005],sumf[500005];
bool v[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>bigt;
	while(bigt--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>f[i];
			sumf[i]=sumf[i-1]+f[i];
		}
		for(int i=1;i<=n;i++) cin>>pl[i];
		if(c>=15&&c<=17){
			//从x1-1开始模拟 
			long long pk=-1;
			pl[0]=pl[1]-1;
			gt[n+1]=1e18;
			gf[n+1]=1e18;
			for(int i=1;i<=n;i++){
				gt[i]=pl[i]-pl[0];
				gf[i]=max(pk,f[i]-sumf[i-1]);
				pk=max(pk,gf[i]);
				//cout<<gt[i]<<" "<<gf[i]<<endl;
			}
		}
		while(q--){
			cin>>yf>>ypl>>t;
			if(c>=15&&c<=17){
				t-=pl[0]-ypl;
				if(t<=0){
					cout<<yf<<" ";
					continue;
				}
				int h=upper_bound(gt+1,gt+n+2,t)-gt;
				int p=upper_bound(gf+1,gf+n+2,yf)-gf;
				cout<<yf+sumf[min(p,h)-1]<<" ";
				continue;
			}
			else{
				for(int i=1;i<=n;i++) v[i]=0;
				int j=1,yzz=upper_bound(pl+1,pl+n+1,ypl)-pl;
				while(t&&yzz>=1&&yzz<=n){
					if(j>0){
						if(t>=pl[yzz]-ypl){
							t-=pl[yzz]-ypl;
							ypl=pl[yzz];
							if(!v[yzz]){
								if(yf>=f[yzz]){
									yf+=f[yzz];
									v[yzz++]=1;
								}
								else{
									j*=-1;
									yzz--;
								}
							}
							else yzz++;
						}
						else break;
					}
					else{
						if(t>=ypl-pl[yzz]){
							t-=ypl-pl[yzz];
							ypl=pl[yzz];
							if(!v[yzz]){
								if(yf>=f[yzz]){
									v[yzz]=1;
									yf+=f[yzz--];
								}
								else{
									j*=-1;
									yzz++;
								}
							}
							else yzz--;
						}
						else break;
					}	
				}
				cout<<yf<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
}
