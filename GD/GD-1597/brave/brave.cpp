//模拟 
#include<bits/stdc++.h>
using namespace std;
int n,q,y,p,ll,rr;
long long b,r,tt;
bool f;
struct m{
	int a,x;
	bool l;
}o[500005];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
//	cout<<"c="<<c<<" t="<<t<<endl;
	for(int u=1;u<=t;u++){
//		cout<<"t="<<t<<endl;
//		cout<<"u="<<u<<endl;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>o[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>o[i].x;
		}
		for(int v=1;v<=q;v++){
//			cout<<"v="<<v<<endl;
			cin>>b>>y>>r;
			tt=0;
			f=true;
			bool _=false;
			if(y>o[n].x)tt=r+1;
			for(int i=1;i<=n;i++){
				o[i].l=true;
				if(!_&&o[i].x>y){
					tt+=abs(o[i].x-y);
//					cout<<i<<" "<<o[i].x<<" "<<abs(o[i].x-y)<<endl;
					y=o[i].x;	
					_=true;
					p=i;
					if(p==1)ll=0x3f3f3f3f;
					else ll=p-1;
					if(p==n)rr=0x3f3f3f3f;
					else rr=p+1;
				}
			}
//			cout<<t<<" "<<y<<" "<<f<<" "<<p<<" "<<b<<endl;
//			int j=0;
			bool cc=false;
			while(tt<=r&&_){
//				j++;
//				cout<<t<<" "<<y<<" "<<f<<" "<<p<<endl;
//				if(j>10)break;
				if(b>=o[p].a){
					o[p].l=false;
					b+=o[p].a;
//					cout<<t<<" "<<y<<" "<<f<<" "<<p<<" "<<b<<endl;
				}else{
//					cout<<"r00rfgjgr"<<endl;
					if(cc)_=false;
					if(f)f=false;
					else f=true;
					cc=true;
				}
				if(f){
					if(p==n||rr==0x3f3f3f3f)_=false;
					else{
						p=rr;
						tt+=abs(o[rr].x-y);
						y=o[rr].x;
						if(p==n)rr=0x3f3f3f3f;
						else rr=p+1;
					}
//					for(int i=p+1;i<=n;i++){
//						if(o[i].l){
//							p=i;
//							tt+=abs(o[i].x-y);
//							y=o[i].x;
//							break;
//						}
//						if(!o[i].l&&i==n)_=false;
//					}
					
					
				}else{
					if(p==1||ll==0x3f3f3f3f)_=false;
					else{
						p=ll;
						tt+=abs(o[ll].x-y);
						y=o[ll].x;
						if(p==1)ll=0x3f3f3f3f;
						else ll=p-1;
					}
//					for(int i=p-1;i>=1;i--){
//						if(o[i].l){
//							p=i;
//							tt+=abs(o[i].x-y);
//							y=o[i].x;
//							break;
//						}
//						if(i==1&&!o[i].l)_=false;
//					}
					
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

这个蒟蒻写了1h+的超级大模拟估分只有36分 
*/
