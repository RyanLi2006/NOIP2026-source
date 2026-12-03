/*
9:43 开始T2 
要检查ll 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;

typedef long long ll; 

const int N =  5e5+10;


int a[N],pos[N];
int c,t;
int n,q;
int b,y,tim;
int sum[N];

//bool cmp1(const node u,const node v){
//	return u.pos<v.pos;
//}

void solve(){
	int pn=lower_bound(pos+1,pos+n+1,y)-pos;
//	cout<<pn<<' ';
	int l,r;
	if(pn>n){
		l=n,r=0;
	}else{
		l=pn-1;r=n-l;
	}
	int dir=1;
//	cout<<l<<" "<<r<<'\n';
	//卡住的情况是找到的都在中间
	int tmp=0; 
	while(tim>0){
		if(dir){//朝向右边 
			if(r==0){
				cout<<b<<" ";
				return;
			}
			int br=r;
			for(int i=(n-r+1);i<=n;i++){
				if(pos[i]-y>tim){//时间不够 
					cout<<b<<" ";
					return; 
				}
				if(pos[i]-y==tim){
					if(b>=a[i]){
						b+=a[i];
					}
					cout<<b<<" ";
					return;
				}
				tim=tim-(pos[i]-y);
				y=pos[i];
				if(b>=a[i]){//能打过  
					b+=a[i];
					r--;
					
				}else{//换边 
					if(i==(n-br+1)){
						tmp++;
						if(tmp==2){
							cout<<b<<" ";
							return;
						}
					}else{
						tmp=0;
					}
					dir=0;
					break;
				}
			}
		}else{//朝左 
			if(l==0){
				cout<<b<<" ";
				return;
			}
			ll bl=l;
			for(int i=l;i>=1;i--){
				if(y-pos[i]>tim){
					cout<<b<<" ";
					return;
				}
				if(y-pos[i]==tim){
					if(b>=a[i]){
						b+=a[i];
					}
					cout<<b<<" ";
					return;
				}
				tim=tim-(y-pos[i]);
				y=pos[i];
				if(b>=a[i]){
					b+=a[i];
					l--;
					
				}else{
					if(i==bl){
						tmp++;
						if(tmp==2){
							cout<<b<<" ";
							return;
						}
					}else{
						tmp=0;
					}
					dir=1;
					break;
				}
			} 
		}
	}
}

void solve1(){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	int pn=lower_bound(pos+1,pos+n+1,y)-pos;
//	cout<<pn<<' ';
	int l,r;
	if(pn>n){
		l=n,r=0;
	}else{
		l=pn-1;r=n-l;
	}
	int dir=1;
//	cout<<l<<" "<<r<<'\n';
	//卡住的情况是找到的都在中间
	int tmp=0; 
	while(tim>0){
		if(dir){//朝向右边 
			if(r==0){
				cout<<b<<" ";
				return;
			}
			int br=r;
			for(int i=(n-r+1);i<=n;i++){
				if(pos[i]-y>tim){//时间不够 
					cout<<b<<" ";
					return; 
				}
				if(pos[i]-y==tim){
					if(b>=a[i]){
						b+=a[i];
					}
					cout<<b<<" ";
					return;
				}
				if(b>=30){
					int tt=y+tim;
					int pp=upper_bound(pos+1,pos+n+1,tt)-pos;
					b+=sum[pp-1]-sum[n-r];
					cout<<b<<" ";
					return;
				}
				tim=tim-(pos[i]-y);
				y=pos[i];
				
				
				
				if(b>=a[i]){//能打过  
					b+=a[i];
					r--;
					
				}else{//换边 
					if(i==(n-br+1)){
						tmp++;
						if(tmp==2){
							cout<<b<<" ";
							return;
						}
					}else{
						tmp=0;
					}
					dir=0;
					break;
				}
			}
		}else{//朝左 
			if(l==0){
				cout<<b<<" ";
				return;
			}
			ll bl=l;
			for(int i=l;i>=1;i--){
				if(y-pos[i]>tim){
					cout<<b<<" ";
					return;
				}
				if(y-pos[i]==tim){
					if(b>=a[i]){
						b+=a[i];
					}
					cout<<b<<" ";
					return;
				}
				if(b>=30){
					ll tt=y-tim;
					int pp=lower_bound(pos+1,pos+l+1,tt)-pos;
					b+=sum[l]-sum[pp-1];
					cout<<b<<" ";
					return;
				}
				tim=tim-(y-pos[i]);
				y=pos[i];
				
				
				
				if(b>=a[i]){
					b+=a[i];
					l--;
					
				}else{
					if(i==bl){
						tmp++;
						if(tmp==2){
							cout<<b<<" ";
							return;
						}
					}else{
						tmp=0;
					}
					dir=1;
					break;
				}
			} 
		}
	}
}

/*
0 1
6 1
11 18 3 30 5 12
-787094102 -787094094 -787094079 -787094070 -787094057 -787094049
8 -787094054 659

34 107 16 102 10 25

*/

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t-->0){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
		}
		
		while(q-->0){
			cin>>b>>y>>tim;
			if(c>=10 && c<=12){
				solve1();
			}
			else solve();
//			cout<<q<<'\n';
		}
		cout<<'\n';	
	}
	return 0;
}
