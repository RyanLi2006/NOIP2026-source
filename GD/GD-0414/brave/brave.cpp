#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int x[N],a[N],n,q,cnt=0,sx[N],sa[N],pre[N];
void solve1(){
	x[n+1]=a[n+1]=1e17;
	for(int i=1;i<=n;i++)sx[i]=sx[i-1]+x[i+1]-x[i];//到下一个至少要的时间
	for(int i=1;i<=n;i++)sa[i]=sa[i-1]+a[i];
	for(int i=1;i<=n;i++)pre[i]=max(pre[i-1],a[i+1]-(sa[i]-a[1]));//要到下一个你至少b要多少 
	while(q--){
	//	cout<<"q="<<q<<" ";
		int b,y,t;
		cin>>b>>y>>t;
	//	cout<<"OK_HRER\n";
		if(b<a[1]||x[1]-y>t){
			cout<<b<<" ";
			continue;
		}
		if(x[1]-y==t){
			if(b>=a[1])cout<<b+a[1]<<" ";
			else cout<<b<<" ";
			continue;
		}
		b+=a[1];
		t-=(x[1]-y);
		y=x[1];
		int pos=upper_bound(sx+1,sx+n+1,t)-sx;//时间限制
		int ps2=upper_bound(pre+1,pre+1+n,b)-pre;
	//	if(q==199991)cout<<"pos="<<pos<<" ps2="<<ps2<<" t="<<t<<" sx["<<pos<<"]="<<sx[pos]<<" x[pos+1]-x[1]="<<x[pos+1]-x[1]<<" pre["<<ps2<<"]="<<pre[ps2]<<" b="<<b<<"\n";
	//	cout<<"t="<<t<<" pos="<<pos<<" ps2="<<ps2<<"\n";
		pos=min(pos,ps2);
		cout<<b+sa[pos]-a[1]<<" "; 
	}
	cout<<"\n";
}
/*0 1
5 3
1 2 3 8 10
1 2 3 4 5
2 0 5
2 0 4
1 0 4*/
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c>=15&&c<=17){
			solve1();
			continue;
		}
		while(q--){
			int b,y,t;
			cin>>b>>y>>t;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			}
			int pos=lower_bound(x+1,x+1+n,y)-x;
			if((a[pos-1]>b&&a[pos]>b)||(pos==1&&a[pos]>b)){
				cout<<b<<" ";
				continue;
			}
			int l=pos-1,r=pos,op=0;
		//	cout<<"l="<<l<<" r="<<r<<" y="<<y<<"\n";
			while(t){
				if(!op){//正向走 
				//	cout<<"x[r]="<<x[r]<<" y="<<y<<" t="<<t<<" a["<<r<<"]="<<a[r]<<"\n";
					if(x[r]-y>t){
						cout<<b<<" ";
						break;
					}
					else{
						t-=(x[r]-y);
						y=x[r];
						if(a[r]>b)op^=1;
						else b+=a[r],r++;
				//		cout<<"OK_HRER\n";
					}
				}
				else{
					if(y-x[l]>t){
						cout<<b<<" ";
						break;
					}
					else{
						t-=(y-x[l]);
						y=x[l];
						if(a[l]>b)op^=1;
						else b+=a[l],l--;
					}
				}
			//	cout<<"b="<<b<<" l="<<l<<" r="<<r<<"\n";
			//	cout<<"t="<<t<<" b="<<b<<" l="<<l<<" r="<<r<<"\n";
				if((op==0&&r==n+1)||(op==1&&l==0)||(a[l]>b&&a[r]>b)||(!t)){
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*0 2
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

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

15 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 0 100

*/
