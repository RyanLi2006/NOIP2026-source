#include<bits/stdc++.h>
#define endline cout<<"\n"
#define endchar cout<<" "
using namespace std;
//I love ccf 
const int N=5e5+5;
struct node{
	int b,y;
	long long r;
}t[N];
int c,T,n,q;
int a[N],x[N];
void solve(int k);
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++) cin>>x[i];
		bool flag=true;
		for(int i=1;i<=q;i++){
			cin>>t[i].b>>t[i].y>>t[i].r;
			if((t[i].y!=t[i-1].y||t[i].b!=t[i-1].b||t[i].r!=t[i-1].r)&&i!=1) flag=false;
		}long long sum=0,able,flex1n;
		int ind=1,dire=1;//1-right -1-left 
		for(int d=1;d<=q;d++){
			vector<int> tp1(n+1),tp2(n+1);
			ind=1;dire=1;
			sum=0;able=t[d].b;flex1n=t[d].y;
			if(flex1n>x[n]){
				cout<<able;endchar;
				continue;
			}
			int lp=1,rp=n;
			while(lp<rp){
				int mid=((rp-lp)>>1)+lp;
				if(x[mid]>flex1n){
					rp=mid;
				}else lp=mid+1;
			}ind=lp;
//			cout<<"dddd:"<<lp<<" "<<rp<<"\n";
//			cerr<<"ind:"<<ind<<"\n";
			if(x[ind-1]==flex1n){
				if(able>=a[ind-1]){
					able+=a[ind-1];
				}else{
					dire=-dire;
				}
			}int bj=0;
			while(sum<=t[d].r){
//				cout<<"sum:"<<sum<<" t[d].r:"<<t[d].r<<" able:"<<able<<" dire:"<<dire<<"\n";
				sum+=1LL*abs(x[ind]-flex1n);
				if(sum>t[d].r) break;
				if(a[ind]<=able){
					able+=a[ind];
					bj=0;
				}else{
					dire=-dire;
					bj++;
				}if((ind-tp1[ind]-1<=0&&dire==-1)||(ind+tp2[ind]+1>=n+1&&dire==1)) break;
				if(bj>=2) break;
				flex1n=x[ind];
				tp1[ind+tp2[ind]+1]++;
				tp2[ind-tp1[ind]-1]++;
				if(dire==1){
					ind=ind+tp2[ind]+1;
				}else{
					ind=ind-tp1[ind]-1;
				}
			}if(flag){
				for(int i=1;i<=q;i++){
					cout<<able;
					endchar;
				}break;			
			}cout<<able;endchar;
		}endline;
	}return 0;
}