#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
using namespace std;
const int N=5e5+5;
int c,T,n,q;
int a[N],w[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		memset(a,0,sizeof a);
		memset(w,0,sizeof w);
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>w[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			stack<int> st1,st2;
			for(int i=1;i<=n;i++){
				if(w[i]<y){
					st1.push(i);
				}
			}
			for(int i=n;i>=1;i--){
				if(w[i]>y){
					st2.push(i);
				}
			}
			int time=0;
			bool p=1,flag=0,ff=0;
			while(time<=r){
				if(flag)break;
				if(p){
					while(!st2.empty()&&a[st2.top()]<=b&&time+w[st2.top()]-y<=r){	
						ff=0;
						b+=a[st2.top()];
						time+=w[st2.top()]-y;
						y=w[st2.top()];
						st2.pop();
					}
					if(st2.empty()){
//						cout<<"ooo";
						cout<<b<<' ';
						flag=1;
						break;
					}
					if(time+w[st2.top()]-y>r){
//						cout<<time+w[st2.top()]-y;
						cout<<b<<' ';
						flag=1;
						break;
					}
//					cout<<"shenglile\n";
					if(ff==1){
						cout<<b<<' ';
						flag=1;
						break;
					}
					ff=1;
					p=0;
				} else {
					while(!st1.empty()&&a[st1.top()]<=b&&time+y-w[st1.top()]<=r){
						ff=0;
						b+=a[st1.top()];
						time+=y-w[st1.top()];
						y=w[st1.top()];
						st1.pop();
					}
					if(st1.empty()){
						cout<<b<<' ';
						flag=1;
						break;
					}
					if(time+y-w[st1.top()]>r){
						cout<<b<<' ';
						flag=1;
						break;
					}
					if(ff==1){
						cout<<b<<' ';
						flag=1;
						break;
					}
					ff=1;
					p=1;
				}
			}
			if(!flag)cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}