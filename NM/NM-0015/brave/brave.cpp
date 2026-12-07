#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=5e5+10;
struct kk{
	int x;
	ll a;
	bool lve;
}mon[MAXN];
struct bb{
	ll b,y,r;
}bv[MAXN];
int n,q;
bool cmp(kk x,kk y){
	return x.x<y.x;
}
void init(){
	for(int i=0;i<=n;i++){
		mon[i].lve=true;
	}	
}
void solve(){
	init(); 
	cin>>n>>q;
	mon[0].lve=true;
	mon[0].a=0;
	mon[0].x=0;
	for(int i=1;i<=n;i++){
		mon[i]=mon[0];
	}
	for(int i=1;i<=q;i++){
		bv[i]=bv[0];
	}	
	//cout<<q<<endl;
	for(int i=1;i<=n;i++){
		cin>>mon[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>mon[i].x;
	}
	init();
	sort(mon+1,mon+1+n,cmp);
	for(int i=1;i<=q;i++){
		cin>>bv[i].b>>bv[i].y>>bv[i].r;
	}
	for(int i=1;i<=q;i++){
		ll b=bv[i].b,y=bv[i].y,t=bv[i].r;
		init();
		int wi=-1;
		int l=1,r=n;
		while(l<=r){
			int mid=(l+r)>>1;
			if(mon[mid].x>=y){
				wi=mid;
				r=mid-1; 
			}else{
				l=mid+1; 
			}
		}
		if(wi==-1){
			cout<<b<<" ";
			continue;
		}
		int mod=1;
		int vis=0;
		ll now=0;
		//if(b>=mon[wi].a){
			//b+=mon[wi].a;
			//q-=mon[wi].x-y;
			//y=mon[wi].x;
		//}else if(wi!=1&&b>=mon[wi-1].a){
			//mod=-1;
			//wi--;
			//b+=mon[wi].a;
			//t-=y-mon[wi].x;
			//y=mon[wi].x;
		//}else{
			//cout<<b<<" ";
			//continue;
		//}
		//cout<<wi<<endl;
		//wi--;
		while(now<=t&&wi<=n&&wi>=1){
			//cout<<n<<" "<<"te"<<endl;
			if((mod==-1&&wi==1&&vis!=0)||(vis!=0&&mod==1&&wi==n)){
				break;
			}
			
			if(vis!=0){
				wi+=mod;
			}else{
				vis++;
			}
			
			now+=abs(y-mon[wi].x);
			if(t==now){
				if(mon[wi].lve){
					b+=mon[wi].a;
				}
				break;
			}
			if(t<now){
				break;
			}
			
			y=mon[wi].x;
			if(mon[wi].lve){
				if(mon[wi].a<=b){
					b+=mon[wi].a;
					mon[wi].lve=false;
				}else{
					mod= mod==1?-1:1;
				}
			}else{
				continue;
			}
		}
		cout<<b<<" ";
	}
	
	//cout<<"te";
}	
int main(){
	//freopen("brave1.in","r",stdin);
	//freopen("te1.out","w",stdout);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    //while(t--){
		//cout<<"te"<<t<<" ";
    	//solve();
    	//cout<<"te";
    	//cout<<endl;
    	//cout<<"te";
	//}
	for(int i=1;i<=t;i++){
		solve();
		cout<<endl;
	}	
    return 0;
}
