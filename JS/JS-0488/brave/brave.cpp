#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
#define int long long 
struct node{
	int a,x;
	/*
	bool operator< ( const node& other )const 
	{
		return x < other.x ; 
	}*/
}a[N];
bool cmp(node a,node b){
	return a.x<b.x;
}
int c,t;
int n,q;
int b,y,r;
int findr(int le,int ri,int aim){
	//int cnt=0;
	while(le<=ri){
		//cnt++;
		//if(cnt>=100)break;
		//cout<<le<<" "<<ri<<'\n';
		int mid=(le+ri)>>1;
		if(a[mid].x>aim){
			ri=mid-1;
		}
		else le=mid+1;
	}
	return le;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].a;
		for(int i=1;i<=n;i++)cin>>a[i].x;
		sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			int tm=0,f=1;
			int ri=findr(1,n,y);
			int le=ri-1;
			int fl=0,fr=0;
			while(tm<=r){
				if((ri>n&&f==1) || (le<1&&f==0))break;
				if(fl&&fr)break;
				//cout<<tm<<" "<<le<<" "<<ri<<" "<<f<<" "<<b<<'\n';
				if(f==1){
					tm+=a[ri].x-a[y].x;
					if(tm>r)break;
					y=a[ri].x;
					if(a[ri].a<=b){
						b+=a[ri].a;
						ri++;
						fr=0;
					}
					else {
						f=0;
						fr=1;
					}
				}
				else{
					tm+=a[le].x-a[y].x;
					if(tm>r)break;
					y=a[le].x;
					if(a[le].a<=b){
						b+=a[le].a;
						le--;
						fl=0;
					}
					else {
						f=1;
						fl=1;
					}
				}
				
			}
			cout<<b<<' ';/*
			for(int i=1;i<=n;i++)cout<<a[i].x<<" ";
			cout<<'\n';
			for(int i=1;i<=n;i++)cout<<a[i].a<<" ";*/
		}
		cout<<'\n';
	}
	return 0;
}
