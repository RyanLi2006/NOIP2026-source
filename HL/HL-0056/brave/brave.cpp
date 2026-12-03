#include<bits/stdc++.h>
#define up(i,j,k) for(int i=j;i<=k;i++)
#define da(i,j,k) for(int i=j;i>=k;i--)
#define endl '\n'
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb push_back
#define mp make_pair
//#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q;
ll b,y; //power pos
ll r; //time
ll a[N],x[N];
ll sum[N];
void deal(){
	bool turn=0;
	int lp=lower_bound(x+1,x+n+1,y)-(x+1); //pre monster
//	cout<<pre<<endl;
	int rp=lp+1;
//	cout<<lp<<" "<<rp<<endl;
	while(r>0){
//		cout<<"!"<<endl;
		turn=0;
		up(i,rp,n){
			
			rp++; //!!!
			if(abs(x[i]-y)>r) return;
			if(a[i]<=b){
				b+=a[i]; 
			}else{
				rp--;
				r-=abs(x[i]-y);
				y=x[i];
				turn=1;
				if(a[lp]>b) return;
				break;
			}
		}	
		if(turn==0) break;
		turn=0;
		da(i,lp,1){
			
			lp--;
			if(abs(x[i]-y)>r) return;
			if(a[i]<=b){
				b+=a[i]; 
			}else{
				lp++;
				r-=abs(x[i]-y);
				y=x[i];
				turn=1;
				if(a[rp]>b) return;
				break;
			}			
		}
		if(turn==0) break;
	}
	
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		up(i,1,n) a[i]=0,x[i]=0,sum[i]=0;
		cin>>n>>q;
		up(i,1,n) cin>>a[i],sum[i]=sum[i-1]+a[i];
		up(i,1,n) cin>>x[i];
//		x[0]=LONG_LONG_MAX,x[n+1]=LONG_LONG_MAX;
		up(i,1,q){
			cin>>b>>y>>r;
			deal();
			cout<<b<<" ";
		}
		cout<<endl;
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
8:30-13:00
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
4 5 1000000000000000
28pts? 
*/

