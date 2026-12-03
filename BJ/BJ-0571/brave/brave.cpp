#include<bits/stdc++.h>
#define N 500005
#define int long long
using namespace std;

stack<int>s1,s2;
int b,y,r;
int timer[N],txb[N];
int c,t,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	bool txc=((15<=c)&&(c<=17));
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		int possss;
		if(txc){
			possss=x[1];
			for(int i=1;i<=n;i++){
				txb[i]=max(a[i]-a[i-1],txb[i-1]);
				a[i]+=a[i-1];
				x[i]=x[i]-possss;
			}
		}
		for(int tk=1;tk<=q;tk++){
			cin>>b>>y>>r;
			if(txc){
				y-=possss;
				r+=y;
				int pos=0;
				int l=1;
				int R=n;
				while(l<=R){
					int mid=l+R>>1;
					if(x[mid]<=r){
						pos=mid;
						l=mid+1;
					}else R=mid-1;
				}
				int pos2=0;
				l=1,R=n;
				while(l<=R){
					int mid=l+R>>1;
					if(txb[mid]<=b){
						pos2=mid;
						l=mid+1;
					}else R=mid-1;
				}
				cout<<b+a[min(pos,pos2)]<<" ";
				continue;
			}
			int pos=upper_bound(x+1,x+n+1,y)-x;
			while(s1.size())s1.pop();
			while(s2.size())s2.pop();
			for(int i=n;i>=pos;i--){
				s2.push(i);
			}
			for(int i=1;i<pos;i++){
				s1.push(i);
			}
			int now=2,times=r,l1=y,l2=y;
			while(1){
				if(times<0)break;
				int cannot1=s1.empty()||a[s1.top()]>b;
				int cannot2=s2.empty()||a[s2.top()]>b;
				if(cannot1&&cannot2)break;
				if(now==2){
					if(s2.empty())break;
					if(a[s2.top()]<=b){
						if(times>=abs(l2-x[s2.top()])){
							times-=abs(l2-x[s2.top()]);
							b+=a[s2.top()];
							l2=x[s2.top()];
							s2.pop();
						}
						else break;
					}else now=1,times-=abs(l2-l1);
				}else if(now==1){
					if(s1.empty())break;	
					if(a[s1.top()]<=b){
						if(times>=abs(l1-x[s1.top()])){
							times-=abs(l1-x[s1.top()]);
							b+=a[s1.top()];
							l1=x[s1.top()];
							s1.pop();
						}else break;
					}else now=2,times-=abs(l2-l1);
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
