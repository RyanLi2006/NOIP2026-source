#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,w[501010],nx[501010],ls[501010],ko[501010];
struct ly{
	int x,a;
}mon[501010];
bool cmp(ly a,ly b){
	return a.x<b.x;
}
int find(int f,int now){
	if(f==1){
		if(!ko[nx[now]]||nx[now]==now){
			return nx[now];
		}
		return nx[now]=find(f,nx[now]);
	}
	else{
		if(!ko[ls[now]]||ls[now]==now){
			return ls[now];
		}
		return ls[now]=find(f,ls[now]);
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mon[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mon[i].x;
			w[i]=mon[i].x;
		}
		sort(w+1,w+1+n);
		sort(mon+1,mon+1+n,cmp);
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				nx[i]=i+1;
				ls[i]=i-1;
				ko[i]=0;
			}
			nx[n]=n;ls[1]=1;
			int b,y,r;
			cin>>b>>y>>r;
			int st=upper_bound(w+1,w+1+n,y)-w;
			int cs=mon[st].x-y;
			//cout<<st<<" "<<cs<<"\n";
			if(cs>r){
				cout<<b<<" ";
				continue;
			} 
			if(st>n){
				cout<<b<<" ";
				continue;
			}
			r-=cs;
			int wi=0,fl=1,lst=0,cst=0;
			while(r>=0&&wi<n){
				if(lst==st)break;
				if(b>=mon[st].a){
					if(!ko[st]){
						//cout<<st<<" "; 
						b+=mon[st].a;
						ko[st]=1;
						wi++;
					}
					if(st==n&&fl==1||st==1&&fl==0)break;
					int old=st;
					if(fl==1){
						st=find(1,st);
						ls[st]=ls[old];
					}
					else {
						st=find(0,st);
						nx[st]=nx[old];
					}
					r=r-abs(mon[old].x-mon[st].x);
					lst=cst;
					cst=old;
				}
				else{
					fl^=1;
					//if(q==2)cout<<fl<<"\n";
					if(st==n&&fl==1||st==1&&fl==0)break;
					int old=st;
					if(fl==1){
						st=find(1,st);
					}
					else {
						st=find(0,st);
					}
					r=r-abs(mon[old].x-mon[st].x);
					lst=cst;
					cst=old;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}//0 2 5 2 1 1 1 1 1 1 2 3 4 5 1 0 2 1 6 100 6 4 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10 11 8 100 100 2 1 4 5 1000000000000000
//0 1 5 2 1 1 1 1 1 1 2 3 4 5 1 0 2 1 6 100
//0 1 6 1 5 6 8 5 7 1 -5 -2 1 4 7 9 4 5 10000000000
//0 1 6 1 2 2 30 1 1 1 -6 -4 -2 0 2 4 2 -7 1000
