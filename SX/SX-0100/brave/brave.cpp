#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N],prex[N],prv[N],atk,pos,hp,r[N],l[N],ll[N],rr[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],ll[i]=i-1,rr[i]=i+1;
		for(int i=1;i<=n;i++)cin>>x[i];
		
		while(q--){
			cin>>atk>>pos>>hp;
			if(pos>x[n]||hp==0){
				cout<<atk<<" ";
				continue;
			}
			
			for(int i=1;i<=n;i++){
				l[i]=ll[i],r[i]=rr[i];
			}
			
			int w=upper_bound(x+1,x+n+1,pos)-x,st=0,id,op=1,nxt;
			bool okl=false,okr=false;
			st+=x[w]-pos;
			if(st>hp){cout<<atk<<" ";continue;}
			
			if(atk<a[w]){
				st+=x[w]-x[w-1];
				if(st>hp||atk<a[w-1]){cout<<atk<<" ";continue;}
				atk+=a[w-1];
				r[l[w-1]]=r[w-1],l[r[w-1]]=l[w-1];
				pos=x[w-1];id=w-1;op=-1;
			}else{
				atk+=a[w];
				r[l[w]]=r[w],l[r[w]]=l[w];
				pos=x[w];id=w;
			}
			if((id==n&&op==1)||(id==1&&op==-1)){cout<<atk<<" ";continue;}
			
			while(1){
				if(op==1){
					nxt=r[id];
					st+=x[nxt]-pos;
					id=nxt;
					if(st>hp)break;
					if(atk<a[nxt]){
						op=-1;
						pos=x[nxt];
						okr=true;
						if(okl&&okr)break;
						continue;
					}
					atk+=a[nxt],pos=x[nxt];okr=okl=false;
					r[l[id]]=r[id],l[r[id]]=l[id];
				}
				else if(op==-1){
					nxt=l[id];
					st+=pos-x[nxt];
					id=nxt;
					if(st>hp)break;
					if(atk<a[nxt]){
						op=1,pos=x[nxt];
						okl=true;
						if(okl&&okr)break;
						else continue;
					}
					atk+=a[nxt],pos=x[nxt],okl=okr=false;
					r[l[id]]=r[id],l[r[id]]=l[id];
				}
//				cout<<id<<" "<<atk<<" "<<pos<<"\n";
				if(id==n||id==1)break;	
			}
			cout<<atk<<" ";
		}
		cout<<"\n";
	}
	return 0;
}