#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
const int inf=1e18;
const int mod=998244353;
int C,T;
int n,q;
int aa[N],xx[N];
//stack<pair<int,int> > st1; //在当前位置左边的怪物集合
//stack<pair<int,int> > st2;
int solve(int b,int y,int r){
	
	int ll=1,rr=n;
	while(ll<rr){
		int mid=(ll+rr)>>1;
		if(xx[mid]>y) rr=mid;
		else ll=mid+1;
	}
	int rp,lp;
	if(xx[ll]<y) rp=n+1;
	else rp=ll;
	lp=rp-1;
	
	
	int tl=1;//先向右走
	while(true){
		int fl1=0;
		int fl2=0;
		while(rp<=n){
			int a=aa[rp];
			int x=xx[rp];
			//cout<<a<<" "<<x<<"\n";
			if(x-y>r) return b;
			if(b<a){
				r-=(x-y);
				y=x;
				tl=0;
				fl1=1;
				break;
			}
			b+=a;
			r-=(x-y);
			y=x;
			rp++;
		}
		if(tl==1) break;
		while(lp>=1){
			int a=aa[lp];
			int x=xx[lp];
			//cout<<a<<" "<<x<<"\n";
			if(y-x>r) return b;
			if(b<a){
				tl=1;
				fl2=1;
				r-=(y-x);
				y=x;
				break;
			}
			b+=a;
			r-=(y-x);
			y=x;
			lp--;
		}
		if(tl==0) break;
		//if(fl1==1&&fl2==1) break;
	}
	
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	double st=clock();
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>aa[i];
		for(int i=1;i<=n;i++) cin>>xx[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			cout<<solve(b,y,r)<<" ";
		}
		cout<<"\n";
	}
	double ed=clock();
	//cout<<(ed-st)/CLOCKS_PER_SEC;
	return 0;
}
//27 27 27 27 28 29			6 7 7 8 8 6
/*0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
