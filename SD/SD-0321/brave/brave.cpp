#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
int C,T,n,m,q;
const int inf=0x3f3f3f3f3f3f3f3f;
int a[501000],x[501000];
int s[501000];
int pr[501000][32],sf[501000][32];
int bid[501000];
int qn[45],hr[45],tp1,tp2;
signed main(){
//	system("fc brave.out bravev.out /n /w");return 0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	cout<<"-=-=-=-=-\n";
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			for(int j=0;j<=30;j++){
				pr[i][j]=pr[i-1][j];
			}
			for(int j=0;j<=30;j++){
				if(a[i]<(1ll<<(j+1))){
					pr[i][j]=i,bid[i]=j;
					break;
				}
			}
//			for(int j=0;j<=5;j++){
//				cout<<pr[i][j]<<' ';
//			}
//			cout<<'\n';
		}
		for(int j=0;j<=30;j++){
			sf[n+1][j]=n+1;
		}
		for(int i=n;i>=1;i--){
			for(int j=0;j<=30;j++){
				sf[i][j]=sf[i+1][j];
			}
			sf[i][bid[i]]=i;
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-inf,x[n+1]=inf;
		a[0]=inf,a[n+1]=inf;
		while(q--){
			int v,pos,t;
			cin>>v>>pos>>t;
			int l=1,r=n+1;
			while(l<r){
				int mid=(l+r)>>1;
				if(x[mid]<pos) l=mid+1;
				else r=mid;
			}
			tp1=tp2=0;
			for(int i=0;i<=30;i++){
				while(tp1&&hr[tp1]>=sf[l][i]) tp1--;
				hr[++tp1]=sf[l][i];
			}
			if(!tp1||hr[tp1]<n+1) hr[++tp1]=n+1;
			for(int i=0;i<=30;i++){
				while(tp2&&qn[tp2]<=pr[l-1][i]) tp2--;
				qn[++tp2]=pr[l-1][i];
			}
			if(!tp2||qn[tp2]>0) qn[++tp2]=0;
			
//			cout<<l<<'\n';
//			
//			for(int i=1;i<=tp1;i++){
//				cout<<hr[i]<<' ';
//			}
//			cout<<'\n';
//			
//			for(int i=1;i<=tp2;i++){
//				cout<<qn[i]<<' ';
//			}
//			cout<<'\n';
			
			int L=l,R=l-1;
			int idx=1,idy=1;
			int fcn=1,ct=0;
			while(1){
				int Ll=L,Rr=R;
				if(fcn==1){
					int pn=hr[idx];
					if(x[pn]-pos>t){
						int ll=R,rr=pn;
						while(ll<rr){
							int mid=(ll+rr+1)>>1;
							if(x[mid]-pos<=t) ll=mid;
							else rr=mid-1;
						}
						v+=s[ll]-s[R];
						break;
					}
					else{
						v+=s[pn-1]-s[R];
						if(v>=a[pn]){
							v+=a[pn],R=pn,idx++;
						}
						else{  
							fcn=0,R=pn-1;
						}
						t-=x[pn]-pos;
						pos=x[pn];
					}
				}
				else{
					int pn=qn[idy];
					if(pos-x[pn]>t){
						int ll=pn,rr=L;
						while(ll<rr){
							int mid=(ll+rr)>>1;
							if(pos-x[mid]<=t) rr=mid;
							else ll=mid+1;
						}
						if(ll==0) v+=s[L-1];
						else v+=s[L-1]-s[ll-1];
						break;
					}
					else{
						v+=s[L-1]-s[pn];
						if(v>=a[pn]){
							v+=a[pn],L=pn,idy++;
						}
						else{
							L=pn+1,fcn=1;
						}
						t-=pos-x[pn];
						pos=x[pn];
					}
				}
				if(Ll==L&&Rr==R) ct++;
				else ct=0;
				if(ct>3) break;
			}
			cout<<v<<' ';
		}
		cout<<'\n';
	}
	return 0;
}

