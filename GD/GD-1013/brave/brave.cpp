#include<bits/stdc++.h>;
using namespace std;
const int N=5e5+5;
int b,a[N];
long long x[N],r,y,s[N];
int w;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		memset(x,0,sizeof x);
		memset(a,0,sizeof a);
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			memset(s,0,sizeof s);
			cin>>b>>y>>r;
			int l1,r1,yy=1;
			for(int i=1;i<=n;i++)
				if(x[i]>y){
					l1=i-1;
					r1=i;
					break;
				}
			int xx=l1;
			for(int i=r1;i<=n;i++)
				s[i]=x[i]-y;
			for(int i=1;i>=l1;i++)
				s[i]=y-x[i];
			if(r<s[r1]){
				cout<<b<<" ";
			}
			else if(b<a[r1]&&r<s[r1]+s[l1])
				cout<<b<<" ";
			else if(b<a[r1]&&b<a[l1])
				cout<<b<<" ";
			else{
				if(b>=a[r1]){
					b+=a[r1];
					w=1;
					r-=s[r1];
					r1++;
				}
				else if(b<a[r1]&&r>=s[r1]+s[l1]){
					b+=a[l1];
					w=0;
					r-=(s[r1]+s[l1]);
					xx=r1;
					l1--;
				}
				while(yy!=0&&n!=0){ 
					if(w==1&&b>=a[r1]&&r>=s[r1]){
						b+=a[r1];
						r-=s[r1];
						w=1;
						r1++;
						n--;
					}
					else if(w==0&&b>=a[l1]&&r>=s[l1]){
						b+=a[l1];
						r-=s[l1];
						w=0;
						l1--;
						n--;
					}
					else if(w==2&&b>=a[xx]&&r>=s[r1]+s[l1]){
						b+=a[xx];
						r-=s[r1]+s[l1];
						n--;
						if(xx==l1)
							l1--,w=0;
						else
							r1++,w=1;
					}
					else if(w==1&&b<a[r1]&&r>=s[r1]){
						r-=s[r1];
						w=2;
						xx=l1;
					}
					else if(w==0&&b<a[l1]&&r>=s[l1]){
						r-=s[l1];
						w=2;
						xx=r1;
					}
					else{
						cout<<b<<" ";
						yy=0;
					}
				}
				if(yy!=0)	cout<<b<<" ";
			}
		}
		cout<<'\n';
	}
	return 0;
} 



