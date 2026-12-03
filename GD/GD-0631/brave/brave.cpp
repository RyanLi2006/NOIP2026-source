#include<bits/stdc++.h>
using namespace std;
#define int long long
#define IOS ios::sync_with_stdio (0);cin.tie(0);cout.tie(0);
#define endl '\n'
typedef pair<int,int> PII;
//const int N=5e5+10;

const int N=10;

const int INF=0x3f3f3f3f3f3f3f3f; 
int C,T;
int n,q;
int a[N];
int x[N];
void solve1(){
	
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	
//	if(ttttt==3){
//		cout<<"test"<<endl;
//	}
	
	
	for(int i=1;i<=q;i++){
		int b,y,r;
		cin>>b>>y>>r; 
		bool tow=1;
		int it=lower_bound(x+1,x+1+n,y)-x;
		if(it>n){
			cout<<b;
			if(i==q)cout<<endl;
			else cout<<' ';
			continue;
		}
		r-=x[it]-y;
		int edge[2]={it-1,it};
		int backtimes=0;
		while(r>=0){
			if(b>=a[it]){
				b+=a[it];
				if(tow){
					edge[tow]++;
				}
				else{
					edge[tow]--;
				}
				backtimes=0;
			}
			else{
				tow^=1;
				backtimes++;
				if(backtimes==2){
					break;
				}
			}
//			tonex
			if(tow){
				if(edge[tow]>n){
					break;
				}
				r-=x[edge[tow]]-x[it];
				it=edge[tow];
			}
			else{
				if(edge[tow]<1){
					break;
				}
				r-=x[it]-x[edge[tow]];
				it=edge[tow];
			}
		}
		cout<<b;
		if(i==q)cout<<endl;
		else cout<<' ';
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	IOS
	cin>>C>>T;
	while(T--){
		solve1();
	}
	
	return 0;
}
