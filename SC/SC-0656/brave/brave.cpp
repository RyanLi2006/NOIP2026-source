#include<bits/stdc++.h>
/*
	expected pts 0~16
	time : 9:10-11:18
	:|
*/
using namespace std;
typedef long long ll;
const int N = 2e6 + 100 ;
int tr[N*2];
int n,m,q;
int c,t;
ll ad,pos,tim;
ll a[N];
ll x[N];
ll sum[N];
ll ans;
int main (){
//	freopen("brave4.in","r",stdin);
//	freopen("text.ans","w",stdout);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			//	cout<<a[i]<<" ";
		}
		for(int i=1;i<=n;i++){
			//	cout<<x[i]<<" ";
			cin>>x[i];
		}
		x[n+1]=x[n];
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		while(q--){
			cin>>ad>>pos>>tim;
			bool vis1=1,vis2=1;
			int l,r,flag=1;
			int p=pos;
			pos=lower_bound(x+1,x+1+n,pos)-x;
			tim-=abs(x[pos]-p);
			if(tim<0){
				cout<<ad;
				if(q!=0)	cout<<" ";
				continue;
			}
			if(pos>n){
				cout<<ad;
				if(q!=0)	cout<<" ";
				continue;
			}
			if(ad<a[pos]){
				flag=0;
				pos--;
				tim-=abs(x[pos]-x[pos+1]);
				if(tim<0){
					cout<<ad;
					if(q!=0)	cout<<" ";
					continue;
				}
				if(ad>=a[pos])	ad+=a[pos];
				else{
					cout<<ad;
					if(q!=0)	cout<<" ";
					continue;
				}
			}else	ad+=a[pos];
			l=r=pos;
			while(tim>0){
				if(flag){
					tim-=abs(x[pos]-x[r]);
					pos=r;vis1=0;
					while(tim>=0&&pos<=n){
						vis1=1;
						pos++;
						tim-=abs(x[pos]-x[pos-1]);
						if(tim<0) break;
						if(ad>=a[pos])	ad+=a[pos];
						else	break;
						r++;
					}
					flag=0;
					if(tim<0||pos>n)	break;
				}else{
					flag=1;
					tim-=abs(x[pos]-x[l]);
					pos=l;vis2=0;
					while(tim>=0&&pos>0){
						vis2=1;
						pos--;
						tim-=abs(x[pos]-x[pos+1]);
						if(tim<0) break;
						if(ad>=a[pos])	ad+=a[pos];
						else	break;
						l--;
					}
					if(tim<0||pos<=0)	break;
				}
				if(vis1==0&&vis2==0)	break;
			}
			cout<<ad;
			if(q!=0)	cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/