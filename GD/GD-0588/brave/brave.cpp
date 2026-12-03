#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
struct node{
	int x;
	int id;
}sa[N],sx[N];
int c,t,n,q;//1
int a[N],x[N];
long long s[N]; 
long long da,td,tim;//2
int l[N],f[N];
bool cmp(node u,node v){
	if(u.x ==v.x ) return u.id <v.id ;
	else return u.x <v.x ;
}
signed main(){
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		s[0]=0;
		for(int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(n<=2000){
			while(q--){
				cin>>da>>td>>tim;
				int pos=lower_bound(x+1,x+n+1,td)-x;
				int i=pos;
				int j=pos-1;
				bool fl=1;
				while(fl){
					fl=0;
					while(i<=n&&da>=a[i]&&tim>=abs(x[i]-td)){
						fl=1;
						tim-=abs(x[i]-td);
						da+=a[i];
						td=x[i];
						i++;
					}
					if(i>=n) break;
					while(j>=1&&da>=a[j]&&tim>=abs(x[i]-td)){
						fl=1;
						tim-=abs(x[j]-td);
						da+=a[j];
						td=x[j];
						j--;
					}
				}
				cout<<da<<" ";
			}
			cout<<'\n';	
		}else if(c>=15&&c<=17){//C
			for(int i=1;i<=n;i++){
				sa[i].x =a[i];sa[i].id =i;
				sx[i].x =x[i];sx[i].id =i;
			}
			sort(sa+1,sa+n+1,cmp);
			sort(sx+1,sx+n+1,cmp);
			for(int i=1;i<=n;i++) f[i]=sa[i].x,l[i]=sx[i].x;
			while(q--){
				cin>>da>>td>>tim;
				int idx=lower_bound(f+1,f+n+1,da)-f;
				idx=sa[idx].id;
				long long tod=td+tim;
				if(tod<=l[n]&&(long long)x[idx]-td>tim){
					idx=lower_bound(l+1,l+n+1,tod)-l;
					if((long long)x[idx]-td>tim) idx--;
					if((long long)x[idx]-td<tim&&(long long)x[idx+1]-td<=tim) idx++;
				}
				da+=s[idx];
				cout<<da<<' ';
			}
			cout<<'\n';
		}  
	}
	return 0;
}
