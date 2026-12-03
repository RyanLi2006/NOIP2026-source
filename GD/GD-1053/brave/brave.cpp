#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
using namespace std;
int ccc,T,n,Q;
int a[500007],pos[500007];
int sum[500007],mn[500007][27],rsum[500007],rmn[500007][27];
int lg[500007];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>ccc>>T;
	lg[1]=0;
	for(int i=2;i<=500001;++i){
		lg[i]=lg[i-1];
		if((1<<(lg[i]+1))<=i) lg[i]++; 
	}
	for(int qqqt=1;qqqt<=T;++qqqt){
		cin>>n>>Q;
		a[0]=a[n+1]=sum[0]=rsum[n+1]=LONG_LONG_MAX/100;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>pos[i];
		pos[n+1]=pos[n],pos[0]=pos[1];
		for(int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i],mn[i][0]=sum[i-1]-a[i];
		for(int i=n;i>=1;--i) rsum[i]=rsum[i+1]+a[i],rmn[i][0]=rsum[i+1]-a[i];
		for(int j=1;j<=lg[n];++j){
			for(int i=1;i+(1<<(j-1))<=n;++i){
				mn[i][j]=min(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
				rmn[i][j]=min(rmn[i][j-1],rmn[i+(1<<(j-1))][j-1]);
			}
		}
		for(int qqq=1;qqq<=Q;++qqq){
			int x,p,r,lst=-1,llst=-1,s,t,ad=0;
			cin>>x>>p>>r;
			if(p>pos[n]) s=1,t=n;
			else{
				int pp=lower_bound(pos+1,pos+2+n,p)-pos;
				s=pp,t=pp-1,r-=pos[pp]-p;
				if(x>=a[s]&&0<=r) t=s,x+=a[s];
				else if(x>=a[t]&&pos[s]-pos[t]<=r) r-=pos[s]-pos[t],s=t,x+=a[t],ad++;
				else s=1,t=n;
			}
			for(int i=1+ad;r>0;++i){
				if(i%2==1){
					r-=pos[t]-pos[s];
					int ll=t+1,rr=n,mid,ans=t,len;
					while(ll<=rr){
						mid=(ll+rr)/2,len=mid-t;
						if(min(mn[t+1][lg[len]],mn[mid-(1<<lg[len])+1][lg[len]])>=-x+sum[t]&&pos[mid]-pos[t]<=r){
							ans=mid,ll=mid+1;
						}else{
							rr=mid-1;
						}
					}
					x+=sum[ans]-sum[t],r-=pos[ans+1]-pos[t]+pos[ans+1]-pos[ans],t=ans;
					if(t==n) break;
				}else{
					r-=pos[t]-pos[s];
					int ll=1,rr=s-1,mid,ans=s,len;
					while(ll<=rr){
						mid=(ll+rr)/2,len=s-mid;
						if(min(rmn[mid][lg[len]],rmn[s-1-(1<<lg[len])+1][lg[len]])>=-x+rsum[s]&&pos[s]-pos[mid]<=r){
							ans=mid,rr=mid-1;
						}else{
							ll=mid+1;
						}
					}
					x+=rsum[ans]-rsum[s],r-=pos[s]-pos[ans-1]+pos[ans]-pos[ans-1],s=ans;
					if(s==1) break;
				}
				if(llst==x) break;
				llst=lst,lst=x;
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
	return 0;
} 
//0 1
//6 4
//5 6 8 5 7 1
//-5 -2 1 4 7 9
//6 0 10
//11 8 100
//100 2 1
//4 5 1000000000000000
//
