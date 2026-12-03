#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,n,q;
struct mo{
	int a,x;
}ss[500005];
int lsu[500005],minx[500005];
int b[500005],y[500005],r[500005];
bool cmp(mo l,mo r){
	return l.x<r.x;
}
int twos(int weii){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(ss[mid].x>=weii){
			ans=mid;r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
int twoss(int weii){
	int l=1,r=n,ans=n+1;
	while(l<=r){
		int mid=(l+r)/2;
		if(ss[mid].x>weii){
			ans=mid;r=mid-1;
		}
		else l=mid+1;
	}
	return ans;
}
void twooh(int shaa,int ww,int stt){
	int l=0,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)/2;
		int ttt=ss[mid].x-ww;
		int minxx=minx[mid]+shaa;
//		cout<<mid<<' '<<stt<<' '<<ttt<<' '<<minxx<<'\n';
		if(ttt<=stt&&minxx>=0){
			ans=mid;l=mid+1;
		}
		else r=mid-1;
	}
//	cout<<ans<<'\n';
	cout<<lsu[ans]+shaa<<' ';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>ss[i].a;
		for(int i=1;i<=n;i++) cin>>ss[i].x;
		sort(ss+1,ss+n+1,cmp);
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i];
		lsu[0]=0;
		minx[0]=1e18;
		ss[0].x=-1e18;
		for(int i=1;i<=n;i++) {
			lsu[i]=lsu[i-1]+ss[i].a;
			minx[i]=min(minx[i-1],lsu[i-1]-ss[i].a);
		}
		for(int i=1;i<=q;i++){
//			cout<<ss[1].x<<'\n';
			if(c>=15&&c<=17){
				twooh(b[i],y[i],r[i]);continue;
			}
			int ll,rr,xx,shaa=b[i],tt=0;
			int ffir=twos(y[i]);
			if((ffir==1||ss[ffir-1].a>b[i])&&(ffir==n+1||ss[ffir].a>b[i])) {
				cout<<b[i]<<' ';continue;}
				//shaa=b[i]+ss[ffir].a;
			ll=ffir;rr=ffir;xx=1;tt=ss[ffir].x-y[i];
			while(ll>0&&rr<n+1){
//					if(i==4)cout<<i<<' '<<ll<<' '<<rr<<' '<<xx<<' '<<tt<<' '<<shaa<<'\n';
				if(tt>r[i]) break;
				if(c>=10&&c<=12&&shaa>=30){
					if(xx==1){
						int weig=ss[rr].x+r[i]-tt;
						weig=twoss(weig)-1;
						shaa+=lsu[weig]-lsu[rr-1];
					}	
					else{
						int weig=ss[ll].x-r[i]+tt;
						weig=twos(weig);
						shaa+=lsu[ll]-lsu[weig-1];
					}
					break;
				}
				if(xx==-1){
					if(ss[ll].a<=shaa) {
						shaa+=ss[ll].a;
						tt+=ss[ll].x-ss[ll-1].x;
						ll--;
					} 
				    else{
						rr++;ll++;xx=1;
						if(ss[rr].a>shaa) break;
						tt+=ss[rr].x-ss[ll-1].x;
					}
				}
				else{
					if(ss[rr].a<=shaa) {
						shaa+=ss[rr].a;
						tt+=ss[rr+1].x-ss[rr].x;
						rr++;
					} 
				    else{
						rr--;ll--;xx=-1;
						if(ss[ll].a>shaa) break;
						tt+=ss[rr+1].x-ss[ll].x;
					}
				}	
			}
			cout<<shaa<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
