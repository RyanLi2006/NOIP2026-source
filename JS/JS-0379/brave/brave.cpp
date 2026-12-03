#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r;
struct node{
	long long dir,atck;
}a[500005];
bool cmp(node i,node j){
	return i.dir<j.dir;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
	cin>>n>>q;
	for(long long i=1;i<=n;i++){
		cin>>a[i].atck;
	}
	for(long long i=1;i<=n;i++){
		cin>>a[i].dir;
	}
	sort(a+1,a+n+1,cmp);
	while(q--){
		cin>>b>>y>>r;
		long long left,right=n+1;
		long long ret=0;
		bool face=0;
		for(long long i=1;i<=n;i++){
			if(a[i].dir>y){
				right=i;
				break;
			}
		}
		left=right-1;
		while(r>=0&&ret<2){
			if(face==0){
				if(right>n)break;
				r-=(a[right].dir-y);
				y=a[right].dir;
				if(r<0)break;
				if(b>=a[right].atck){
					b+=a[right].atck;
					ret=0;
					right++;
				}
				else{
					face=1;
					ret++;
				}
			}
			else if(face==1){
				if(left<=0)break;
				r-=(y-a[left].dir);
				y=a[left].dir;
				if(r<0)break;
				if(b>=a[left].atck){
					b+=a[left].atck;
					ret=0;
					left--;
				}
				else{
					face=0;
					ret++;
				}
			}
			
		}
		cout<<b<<' ';
	}
	cout<<endl;
	}
	return 0;
}
