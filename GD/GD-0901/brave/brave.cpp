#include<bits/stdc++.h>
using namespace std;
struct ti{
	int a,x;
}v[500005];

bool cmd(ti a,ti b){
	return a.x<b.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	for(int k=1;k<=t;k++){
		int n,q,xm=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>v[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>v[i].x;
			xm=max(xm,v[i].x);
		}
		sort(v+1,v+n+1,cmd);
		for(int i=1;i<=q;i++){
			int b,y,r,ll,rr,g=1;
			cin>>b>>y>>r;
			if(y>xm){
				cout<<b<<" ";
				continue;
			}
			for(int j=1;j<=n;j++){
				if(v[j].x>=y){
					ll=j-1;
					rr=j;
					break;
				}
			}
//			cout<<rr<<' ';
			bool zz=1;
			while(1){
				if(g==1){
					if(v[rr].x-y>r||v[rr].x==0){
						zz=0;
						break;
					}
					r-=v[rr].x-y;
					y=v[rr].x;
					if(b>=v[rr].a){
						b+=v[rr].a;
						rr++;
					}
					else{
						g=0;
					}
				}
				else{
					if(y-v[ll].x>r||v[ll].x==0){
						zz=0;
						break;
					}
					r-=-v[ll].x;
					y=v[ll].x;
					if(b>=v[ll].a){
						b+=v[ll].a;
						ll--;
					}
					else{
						g=1;
					}
				}
			}
//			cout<<b<<' ';
			if(zz==0){
				cout<<b<<" ";
				continue;
			}
		}
		cout<<"\n";
	}
}

/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 10000000000000
*/
