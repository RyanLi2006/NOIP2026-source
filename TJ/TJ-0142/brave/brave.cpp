#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6*1e5+5;
int c,t,face;//1 Õý·½ 0¸º 
int n,q;
ll b,y,r; 
struct mtr{
	ll x,a;
}mn[N];
/*int sch(int l,int r,ll tg){
		if(l==r&&mn[l].x>tg){
			return l;
		}
		ll ln=mn[l].x,rn=mn[r].x;
		int mid=int(l+r)/2;
		ll midn=mn[mid].x;
		
		if(midn<tg){
			return sch(mid+1,r,tg);;
		}
		else if(midn>tg){
			return sch(l,mid-1,tg);
		}
		else if(midn==tg){
			return mid;
		}
}*/
void solve(){

	memset(mn,0,sizeof(mn));
	cin>>n>>q; 
	for(int i=1;i<=n;i++){
		cin>>mn[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>mn[i].x;
	}
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		face=1;
		int pos=0;
		int f=1;
		for(;pos<=n;){
			if(mn[pos].x>=y){
				f=0;
				break;
			}
		}
		if(f==1){
			cout<<b<<endl;
			continue;
		}
		r-=(mn[pos].x-y);
		
		//cout<<pos<<endl;
		while(r>=0){
			
			if(pos>n&&face==1){
				break;
			}
			else if(pos<1&&face==0){
				break;
			} 
			
			
			
			if(mn[pos].a>b){
				if(face==0){
					face=1;
				}
				else
				face=0;
				
				if(face==0){
				while(mn[pos].a==0&&pos>=1){
				r-=mn[pos].x-mn[pos-1].x;
				pos--;
					}
				}
				else{
					while(mn[pos].a==0&&pos<=n){
					r-=mn[pos+1].x-mn[pos].x;
					pos++;
					}
				}
				
			//	cout<<1<<" "<<pos<<endl;
			}
			else{
				b+=mn[pos].a;
				mn[pos].a=0;
				if(face==0){
				while(mn[pos].a==0&&pos>=1){
				r-=mn[pos].x-mn[pos-1].x;
				pos--;
				}
				}
				else{
					while(mn[pos].a==0&&pos<=n){
					r-=mn[pos+1].x-mn[pos].x;
					pos++;
					}
				}
				
		//		cout<<2<<" "<<pos<<" "<<b<<endl;
			}
		}
		
		cout<<b<<endl;
	}
	return;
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
