#include<bits/stdc++.h>
#define ll long long
#define Zero 500000
using namespace std;
int c,t,n;
struct a{
	int x,id;
	bool die=0;
}mmap[1000005];
int temp[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		int n,q,mmax=0-0x3f3f3f3f,mmin=0x3f3f3f3f;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>temp[i];
		for(int i=1;i<=n;i++){
			int place;
			cin>>place;
			place+=Zero;
			if(i==1) mmin=place;
			if(i==n) mmax=place;
			mmap[place].id=i;
			mmap[place].x=temp[i];
		}
		for(int i=0;i<q;i++){
			for(int i=0;i<1000005;i++) if(mmap[i].id) mmap[i].die=1;
			bool s=1,f=0;
			ll b,y,r;
			cin>>b>>y>>r;
			y+=Zero;
			while(r!=0){
				if(s&&y>mmax) break;
				if(!s&&y<mmin) break;
				r--;
				if(s) y++;
				else y--;
				if(mmap[y].die){
					if((mmap[y].x)>b) {
						s=1-s;
						if(f) break;
						if(!f) f=1;
					}
					else {
						b+=mmap[y].x;
						mmap[y].die=0;
						f=0;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=mmin;i<=mmax;i++) {
			mmap[i].id=0;
			mmap[i].die=0;
			mmap[i].x=0;
		}
	}
	return 0;
}
//我常常追忆过去
