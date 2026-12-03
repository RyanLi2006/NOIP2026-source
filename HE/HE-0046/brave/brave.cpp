#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5,INF=1e18+1;
int c,T;
int n,q,s[N],st,maxn,minn;
int b[N],w[N],r[N];
int premax[N];
struct boss{
	int a,x;
}a[N];
int findst(int x){
	int nl=0,nr=n+1,mid,wer;
	while(nl<=nr){
		mid=(nl+nr)>>1;
		if(a[mid].x<=x){
			wer=mid;nl=mid+1;
		}
		else{
			nr=mid-1;
		}
	}
	return wer;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	a[0].x=-INF;
	while(T--){
		maxn=0;minn=INF;
		cin>>n>>q;a[n+1].x=INF;
		for(int i=1;i<=n;i++){
			cin>>a[i].a;
			s[i]=s[i-1]+a[i].a;
			premax[i]=max(premax[i-1],a[i].a-s[i-1]);
		}
		premax[n+1]=max(premax[n],a[n+1].a-s[n]);
		for(int i=1;i<=n;i++){cin>>a[i].x;}
		for(int i=1;i<=q;i++){
			cin>>b[i]>>w[i]>>r[i];
		}
		if(c>=15 and c<=17){
			for(int i=1;i<=q;i++){
				int nl=0,nr=n+1,mid,ans;
				while(nl<=nr){
					mid=(nl+nr)>>1;
					if(b[i]>=premax[mid] and r[i]>=a[mid].x-w[i]){
						ans=mid;nl=mid+1;
					}
					else{
						nr=mid-1;
					}
				}
				cout<<b[i]+s[ans]<<' ';	
			}
			cout<<'\n';
			continue;
		}
		else if(c>=10 and c<=12){
			for(int i=1;i<=q;i++){
				st=findst(w[i]);
				int lpos=st,rpos=st+1,to=1;
				while(r[i]>0 and b[i]<=30){
					if(b[i]<a[rpos].a and b[i]<a[lpos].a){break;}
					if(to==1){
						if(a[rpos].x-w[i]>r[i]){break;}
						r[i]-=a[rpos].x-w[i];
						w[i]=a[rpos].x;
						if(b[i]>=a[rpos].a){b[i]+=a[rpos].a;rpos++;}
						else{to=0;}
					}
					else{
						if(w[i]-a[lpos].x>r[i]){break;}
						r[i]-=w[i]-a[lpos].x;
						w[i]=a[lpos].x;
						if(b[i]>=a[lpos].a){b[i]+=a[lpos].a;lpos--;}
						else{to=1;}
					}
				}
				if(r[i]>0 and b[i]>=30){
					if(to==0){
						int nl=0,nr=lpos+1,mid,ans;
						while(nl<=nr){
							mid=(nl+nr)>>1;
							if(w[i]-a[mid].x<=r[i]){nr=mid-1;ans=s[lpos]-s[mid-1];}
							else{nl=mid+1;}
						}
						b[i]+=ans;
					}
					else{
						int nl=rpos-1,nr=n+1,mid,ans;
						while(nl<=nr){
							mid=(nl+nr)>>1;
							if(a[mid].x-w[i]<=r[i]){nl=mid+1;ans=s[mid]-s[rpos-1];}
							else{nr=mid-1;}
						}
						b[i]+=ans;
					}
				}
				cout<<b[i]<<' ';
			}
			cout<<'\n';
			continue;
		}
		else{
			for(int i=1;i<=q;i++){
				st=findst(w[i]);
				int lpos=st,rpos=st+1,to=1;
				while(r[i]>0){
					if(b[i]<a[rpos].a and b[i]<a[lpos].a){break;}
					if(to==1){
						if(a[rpos].x-w[i]>r[i]){break;}
						r[i]-=a[rpos].x-w[i];
						w[i]=a[rpos].x;
						if(b[i]>=a[rpos].a){b[i]+=a[rpos].a;rpos++;}
						else{to=0;}
					}
					else{
						if(w[i]-a[lpos].x>r[i]){break;}
						r[i]-=w[i]-a[lpos].x;
						w[i]=a[lpos].x;
						if(b[i]>=a[lpos].a){b[i]+=a[lpos].a;lpos--;}
						else{to=1;}
					}
				}	
				cout<<b[i]<<' ';
			}
			cout<<'\n';
			continue;
		}
	}
	return 0;
}
