#include<bits/stdc++.h>
using namespace std;
const int N=6e5+5;
typedef long long ll;
int pl[N][30],pr[N][30];
int T,n,q,p[N];ll a[N],s[N];

void clr(){
	for(int i=0;i<=n+1;i++)
		for(int j=0;j<=20;j++)
			pl[i][j]=pr[i][j]=0;
	for(int i=0;i<=n+1;i++)p[i]=a[i]=s[i]=0;
}

void solve(){
	cin>>n>>q;int cn;
	for(int i=1;i<=n;i++)
		cin>>a[i],s[i]=s[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>p[i];
	// if(T==100000-8194){
	// 	cerr<<n<<" "<<q<<"\n";
	// 	for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<"\n";
	// 	for(int i=1;i<=n;i++)cerr<<p[i]<<" ";cerr<<"\n";
	// }
	for(int i=1;i<=n;i++){
		pl[i][cn=1]=i;
		for(int j=1;j<=20;j++){
			if(!pl[i-1][j])break;
			if(s[i]-s[pl[i-1][j]]<a[pl[i-1][j]])
				pl[i][++cn]=pl[i-1][j];
		}
	}
	// for(int i=1;i<=n;i++)
	// 	cerr<<pl[i][1]<<" "<<pl[i][2]<<" "<<pr[i][1]<<" "<<pr[i][2]<<"\n";
	for(int i=n;i>=1;i--){
		pr[i][cn=1]=i;
		for(int j=1;j<=20;j++){
			if(!pr[i+1][j])break;
			if(s[pr[i+1][j]-1]-s[i-1]<a[pr[i+1][j]])
				pr[i][++cn]=pr[i+1][j];
		}
	}ll x,y,t,tmp;
	int st,nl,nr,pt,pq;
	bool ok,upd;
	for(int i=1;i<=q;i++){
		cin>>x>>y>>t;ok=1;nl=nr=1;
		st=lower_bound(p+1,p+n+1,y)-p;
		// if(T==100000-8194)cerr<<x<<" "<<y<<" "<<t<<"\n";
		for(int j=1;j<=20;j++){upd=0;
			while(nr){
				pt=pr[st][nr];
				if(!pt){ok=0;break;}
				if(p[pt]-y>t){ok=0;break;}
				if(x<a[pt]){t-=p[pt]-y;y=p[pt];break;}
				x-=s[pt-1];
				pq=pr[st][nr+1]?pr[st][nr+1]-1:n;
				if(p[pq]-y>t){
					tmp=upper_bound(p+1,p+n+1,y+t)-p-1;
					// cerr<<tmp<<"\n";
					x+=s[tmp];ok=0;break;
				}else x+=s[pq],t-=p[pq]-y,y=p[pq];
				upd=1;nr++;
			}if(!ok)break;
			while(nl){
				pt=pl[st-1][nl];
				if(!pt){ok=0;break;}
				if(y-p[pt]>t){ok=0;break;}
				if(x<a[pt]){t-=y-p[pt];y=p[pt];break;}
				x+=s[pt];
				pq=pl[st-1][nl+1]?pl[st-1][nl+1]+1:1;
				if(y-p[pq]>t){
					tmp=lower_bound(p+1,p+n+1,y-t)-p;
					x-=s[tmp-1];ok=0;break;
				}else x-=s[pq-1],t-=y-p[pq],y=p[pq];
				upd=1;nl++;
			}if(!ok)break;
			if(!upd)break;
		}cout<<x<<" ";
	}cout<<"\n";clr();
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c;cin>>c>>T;while(T--)solve();
}