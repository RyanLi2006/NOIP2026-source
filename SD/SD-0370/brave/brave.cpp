#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
int a[500005],x[500005];
bool flag[500005];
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
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
				continue;
			} 
			if(y<x[1]){
				if(b<a[1]){
					cout<<b<<" ";
					continue;
				}
			}
			int face=1;	//1 or -1
 			int idx;
			idx=lower_bound(x+1,x+n+1,y)-x;
			if(b<a[idx]&&b<a[idx-1]){
				cout<<b<<" ";
				continue;
			}
			idx--;
			while(r>0){
				idx+=face;
				r-=abs(x[idx]-y);
				if(r<0)break;
				y=x[idx];
				if(idx>=n+1||idx<=0)break;
				if(b>=a[idx]){
					b+=a[idx];
					a[idx]=0;
					flag[idx]=1;
					// cout<<"\n* "<<idx<<" "<<b<<" "<<y<<" "<<r<<" "<<face<<endl;//debug
				}
				else{
					face=-face;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
freopen feropen freeopen 
interesting 啊，吧；
次年》》啊》》吧；
凑他《《按时《《恩德力；
P1001 A+B Problem

I am:
luogu 1488910(msdsl520) SD-0370
Today is 2026/11/28 N01P
*/
