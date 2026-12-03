#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int C,T,a[5005],b[10],c[10],tot,n,p,ans;
vector<pair<int,int> > cz;
int ksm(int a,int b){
	int an=1,op=a;
	while(b){
		if(b&1){
			an*=op;
			an%=mod;
		}
		op*=op;
		op%=mod;
		b>>=1;
	}
	return an;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		int sl=ksm(n+1,n);
		ans=0;
		for(int i=0;i<sl;i++){
			int x=i,fl=0,sum=0;
			cz.clear();
			for(int j=1;j<=n;j++){
				b[j]=x%(n+1);
				sum+=b[j];
				c[j]=0;
				if(a[j]!=0&&b[j]==0){
					fl=1;
					break;
				}
				x/=n+1;
			}
			if(fl){
				continue;
			}
			for(int j=1;j<=n;j++){
				if(b[j]==0||b[j]==a[j]){
					continue;
				} 
				cz.push_back({b[j],j});
			}
			tot=cz.size();
			for(int j=0;j<tot;j++){
				if(cz[j].first<cz[j].second){
					for(int k=cz[j].first;k<=cz[j].second;k++){
						if(c[k]==0&&b[k]==a[k]){
							c[k]=1;
							cz.push_back({b[k],k});
							tot++;
						}
					}
				}else if(cz[j].first>cz[j].second){
					for(int k=cz[j].second;k<=cz[j].first;k++){
						if(c[k]==0&&b[k]==a[k]){
							c[k]=1;
							cz.push_back({b[k],k});
							tot++;
						}
					}
				}
			}
			for(int j=0;j<tot;j++){
				for(int k=j+1;k<tot;k++){
					pair<int,int> o1=cz[j],p1=cz[k];
					if(cz[j].first>cz[j].second&&cz[k].first<cz[k].second){
						swap(o1,p1);
					}
					if(o1.first<o1.second&&p1.first>p1.second){
						if(o1.first<=p1.second&&p1.second<=o1.second&&p1.first>=o1.second){
							fl=1;
							break;
						}
					}
				}
				if(fl){
					break;
				}
			}
			if(fl){
				continue;
			}
			ans+=ksm(p,sum);
			ans%=mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0 


*/
