#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
int c,t,n,q;
int head,tail,ff=0;	
int y;
ll r,b;
struct Node{
	int a,x;
}w[N];
bool cmp(Node x,Node y){
	return x.x<y.x;
}
int boun(int x){
	int l=1,r=n,ans=0;
	while(l<=r){
		int mid=(l+r)>>1;
		if(w[mid].x>x){
			r=mid-1;
			ans=mid;
		}else{
			l=mid+1;
		}
	}
	return ans;
}
void rr(int x);
void lt(int x){
	int l=w[x].x-w[head].x;
	if(l>r||(w[head].a>b&&w[tail].a>b)){
		cout<<b<<" ";
		return;
	}
	while(r>0){
		r-=l;
		if(r<0){
			ff=1;
			return;
		}
		if(b>=w[head].a){
			b+=w[head].a;
			if(head-1<1){
				ff=1;
				cout<<b<<" ";
				return;
			}
			l=w[head].x-w[head-1].x;
			head--;
		}else{
			rr(head);
			if(ff)return;
		}
	}

}
void rr(int x){
	int tail,f=0;
	int l;
	if(x==0)l=w[tail].x-y;
	else l=w[tail].x-w[x].x;
	if(l>r||(w[head].a>b&&w[tail].a>b)){
		cout<<b<<" ";
		ff=1;
		return;
	}
	while(r>0){
		r-=l;
		if(r<0){
			ff=1;
			return;
		}
		if(b>=w[tail].a){
			b+=w[tail].a;
			if(tail+1>n){
				ff=1;
				cout<<b<<" ";
				return;
			}
			l=w[tail+1].x-w[tail].x;
			tail++;
		}else{
			lt(tail);
			if(ff)return;
		}
	}
	cout<<b<<" ";
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>w[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>w[i].x;
	}
	sort(w+1,w+1+n,cmp);
	while(q--){
		cin>>b>>y>>r;
		head=boun(y)-1,tail=head+1;
		rr(0);
		ff=0;
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5 
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
