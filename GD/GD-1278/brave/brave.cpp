#include<bits/stdc++.h>
#define ll long long
#define INF 0x3f3f3f3f
#define endl '\n'
using namespace std;
const int N=5e5+5;
ll n,q,a[N],x[N],b,y,ti,l[N],r[N];
int main(){
//	system("fc brave6.out brave6.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie();
	int c,t,tt;//72
	cin>>c>>t;
	tt=t;
	while(t--){
		int num=tt-t;
		cin>>n>>q;
//		if(num==72) cout<<"a&x:\n";
		for(int i=1;i<=n;i++){
			cin>>a[i];
//			if(num==72) cout<<a[i]<<" ";
		}
//		if(num==72) cout<<endl;
		for(int i=1;i<=n;i++){
			cin>>x[i];
//			if(num==72) cout<<x[i]<<" "; 
		}
//		if(num==72) cout<<endl;
		while(q--){
			cin>>b>>y>>ti;
//			if(num==72){
//				cout<<"b&y&ti:\n";
//				cout<<b<<" "<<y<<" "<<ti<<endl;
//			}
			for(int i=1;i<=n;i++)
				l[i]=i-1,r[i]=i+1;
			int pos=-1,dir=1;
			for(int i=1;i<=n;i++)
				if(y<=x[i]){
					pos=i;
					ti-=x[i]-y;
					break;
				}
			if(pos==-1){
				cout<<b;
//				cout<<"["<<b<<"]";
				if(q>0) cout<<" ";
				continue;
			}
//			if(num==72) cout<<"debug:"<<endl;
			ll cnt=0;
			while(ti>=0&&cnt<=1){
//				if(num==72) cout<<"time "<<ti<<" at monster "<<pos;
				if(b>=a[pos]){
					b+=a[pos];
					if(r[pos]<=n) l[r[pos]]=l[pos];
					if(l[pos]>=1) r[l[pos]]=r[pos];
//					if(num==72) cout<<" win"<<endl;
					cnt=0;
				}
				else{
					dir*=-1;
//					if(num==72) cout<<" lose"<<endl;
					cnt++;
				}
				if(dir==1){
					if(r[pos]>n) break;
					ti-=abs(x[r[pos]]-x[pos]);
					pos=r[pos];
				}
				else{
					if(l[pos]<1) break;
					ti-=abs(x[l[pos]]-x[pos]);
					pos=l[pos];
				}
			}
//			cout<<"["<<b<<"]";
			cout<<b;
			if(q>0) cout<<" ";
		}
//		if(num==72) break;
		cout<<endl;
	}
	return 0;
}
