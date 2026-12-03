#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+10;
int a[N],pos[N],presum[N],fixsum[N],stp[21][N],stf[21][N],n,Q,T,cid;
int lg[N];
int posl,posr,yuan,atk,nowatk,tim,nowpos;
int gtp(int l,int r){
	int DEP=lg[r-l+1];
	return max(stp[DEP][l],stp[DEP][r-(1<<DEP)+1]);
}
int gtf(int l,int r){
	int DEP=lg[r-l+1];
	return max(stf[DEP][l],stf[DEP][r-(1<<DEP)+1]);
}
void init(){return ;}
void solve(){
	init();
	cin>>n>>Q;
	for(int i=1;i<=n;i++){cin>>a[i];presum[i]=presum[i-1]+a[i];stp[0][i]=a[i]-presum[i-1];}
	for(int i=n;i>=1;i--){fixsum[i]=fixsum[i+1]+a[i];stf[0][i]=a[i]-fixsum[i+1];};
	for(int i=1;i<=n;i++)cin>>pos[i];
	for(int i=1;i<=20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			stp[i][j]=max(stp[i-1][j],stp[i-1][j+(1<<(i-1))]);
			stf[i][j]=max(stf[i-1][j],stf[i-1][j+(1<<(i-1))]);
		}
	}
	while(Q--){
		cin>>atk>>yuan>>tim;
		int LL=0,RR=n+1;
		while(LL<RR-1){int mid=(LL+RR)>>1;if(pos[mid]>yuan)RR=mid;else LL=mid;}
		posl=LL,posr=RR;if(posl==n){cout<<atk<<" ";continue;}
		tim-=pos[posr]-yuan;if(tim<0){cout<<atk<<" ";continue;}
		bool FL=0;
		while(1){
			if(posr>n||(tim>=pos[n]-pos[posr]&&gtp(posr,n)+presum[posr-1]<=atk)){
				cout<<atk+presum[n]-presum[posr-1]<<" ";break;
			}
			//
			if(atk<a[posr]){if(FL){cout<<atk<<" ";break;}else FL=1;}else{FL=0;
			nowatk=0;
			int l=posr-1,r=n+1;
			while(l<r-1){
				int mid=(l+r)>>1;
				if(gtp(l+1,mid)+presum[posr-1]<=atk&&tim>=pos[mid]-pos[l+1]){
					nowatk+=presum[mid]-presum[l];
					//cout<<mid<<" "<<l<<"\n";
					tim-=pos[mid+1]-pos[l+1];
					l=mid;
				}else{
					r=mid;
				}
				//cout<<l<<" "<<r<<" "<<atk<<"\n";
			}
			posr=r;
			atk+=nowatk;
			}
			tim-=pos[posr]-pos[posl];
			if(tim<0){cout<<atk<<" ";break;}
			//
			//
			//
			if(posl<1||(tim>=pos[posl]-pos[1]&&gtf(1,posl)+fixsum[posl+1]<=atk)){
				cout<<atk+presum[posl]<<" ";break;
			}
			//
			//cout<<atk<<a[posl];
			if(atk<a[posl]){if(FL){cout<<atk<<" ";break;}else FL=1;}else{FL=0;
			nowatk=0;
			int l=1,r=posl+1;
			while(l<r-1){
				int mid=(l+r)>>1;
			//	cout<<gtf(mid,r-1)+fixsum[posl+1]<<"BI";
				if(gtf(mid,r-1)+fixsum[posl+1]<=atk&&tim>=pos[r-1]-pos[mid]){
					nowatk+=presum[r-1]-presum[mid-1];
					tim-=pos[r-1]-pos[mid-1];
					r=mid;
				}else{
					l=mid;
				}
			//	cout<<l<<" "<<r<<" "<<mid<<"\n";
			}
			posl=l;
			atk+=nowatk;
			}
			tim-=pos[posr]-pos[posl];
			if(tim<0){cout<<atk<<" ";break;}
		}
	}
}
void INIT(){
	for(int i=2;i<N;i++)lg[i]=lg[i/2]+1;
}
signed main(){
	//张竞兮  冷静下来  我相信你
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	INIT();
	cin>>cid>>T;
	while(T--){solve();cout<<"\n";}
	return 0;
} 
