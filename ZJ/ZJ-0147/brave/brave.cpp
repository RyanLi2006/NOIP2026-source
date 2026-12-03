#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
vector<int>a,xad,sm;
int gl[N],gr[N],ga1[N],ga2[N];
void init(int n,int q){
	a.clear();
	xad.clear();
	sm.clear();
	a.push_back(2e18);
	xad.push_back(-2e18);
	sm.push_back(2e18);
	for(int i=1,x;i<=n;i++){
		cin>>x;
		a.push_back(x);
		sm.push_back(sm[i-1]+x);
	}
	for(int i=1,x;i<=n;i++){
		cin>>x;
		xad.push_back(x);
	}
	a.push_back(2e18);
	xad.push_back(2e18);
	sm.push_back(sm[n]+2e18);
	for(int i=0;i<=n+1;i++){
		if(i)ga1[i]=a[i]-sm[i-1];
		ga2[i]=a[i]+sm[i];
	}
	for(int i=n;i;i--){
		int j=i+1;
		while(ga1[j]<=ga1[i])j=gr[j];
		gr[i]=j;
	}
	for(int i=1;i<=n;i++){
		int j=i-1;
		while(ga2[j]<=ga2[i])j=gl[j];
		gl[i]=j;
	}
}
int gtr(int b,int j){
	int ad=j;
	while(b-sm[j-1]>=ga1[ad]){
		ad=gr[ad];
	}
	return ad;
}
int gtl(int b,int j){
	int ad=j;
	while(b+sm[j]>=ga2[ad]){
		ad=gl[ad];
	}
	return ad;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		init(n,q);
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			int r=upper_bound(xad.begin(),xad.end(),y)-xad.begin(),l=r-1;
			bool dr=1;
			int gl=l,gr=r;
			while(a[gl]<=b+sm[gr-1]-sm[gl]||a[gr]<=b+sm[gr-1]-sm[gl]){
				if(dr==1){
					int gad=gtr(b+sm[l]-sm[gl],r);
					if(xad[gad]-y>t){
						int endr=upper_bound(xad.begin(),xad.end(),y+t)-xad.begin();
						gr=max(gr,endr);
						break;
					}
					t-=xad[gad]-y;
					y=xad[gad];
					gr=gad;
				}else{
					int gad=gtl(b+sm[gr-1]-sm[r-1],l);
					if(y-xad[gad]>t){
						int enl=lower_bound(xad.begin(),xad.end(),y-t)-xad.begin()-1;
						gl=min(gl,enl);
						break;
					}
					t-=y-xad[gad];
					y=xad[gad];
					gl=gad;
				}
				dr^=1;
			}
			cout<<b+sm[gr-1]-sm[gl]<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
