#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5,L=21;
int n,q;
ll a[N],x[N];

struct T{
	ll mins,to,pls;
	bool operator < (const T X)const{
		return mins<X.mins;
	}
};
ll al[N][25],sm[N][25],to[N][25];

ll ABS(ll s){if(s>0)return s;return -s;}
void init(){
	for(int i=1;i<=n;i++)al[i][0]=a[i],sm[i][0]=a[i],to[i][0]=i+1;
	for(int j=1;j<=L;j++){
		for(int i=1;i<=n;i++){
			al[i][j]=max(al[i][j-1],al[to[i][j-1]][j-1]-sm[i][j-1]);
			sm[i][j]=sm[i][j-1]+sm[to[i][j-1]][j-1];
			to[i][j]=to[to[i][j-1]][j-1];
		}
	}
}
void mian(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	init();
	
	while(q--){
		ll s,stp,t;
		cin>>s>>stp>>t;
		
		ll p=lower_bound(x+1,x+n+1,stp)-x;
		if(p>n){cout<<s<<" ";continue;}
		t-=x[p]-stp;
		
		ll tw=1,frm=p-1;
		while(true){
			if(p<0||p>n||t<0)break;
			
			if(s>=a[p]){
				if(tw==1)
				for(int i=L;i>=0;i--){
					if(to[p][i]<=0||to[p][i]-1>n)continue;
					if(al[p][i]>s)continue;
					if(t-ABS(x[p]-x[to[p][i]-1])<0)continue;
					s+=sm[p][i];
					t-=ABS(x[p]-x[to[p][i]]);
					p=to[p][i];
					break;
				}
				else{
					s+=a[p];
					t-=ABS(x[p]-x[p+tw]);
					p+=tw;
				}
			}else{
				tw=-tw;
				if(s<a[frm])break;
				t-=ABS(x[p]-x[frm]);
				swap(p,frm);
			}
		}
		cout<<s<<" ";
	}
	cout<<endl;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	int C,T;cin>>C>>T;
	while(T--)mian();
	return 0;
}
