#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,x[N],a[N],b[N],y[N],r[N],w[N],qz[N];
signed main(void){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		if(c<=9){
			for(int i=1;i<=q;i++){
				cin>>b[i]>>y[i]>>r[i];
				int ind=lower_bound(x+1,x+1+n,y[i])-x,xiang=1;
				int l=0,rr=0,cnt=0;
				while(ind>=1&&ind<=n){
					int nxt=x[ind];
	//				cout<<nxt<<' '<<y[i]<<' '<<r[i]<<endl;
					if(cnt>=2)break;
					if(r[i]-abs(y[i]-nxt)>=0)r[i]-=(abs(y[i]-nxt)),y[i]=nxt;
					else break;
					if(b[i]>=a[ind])b[i]+=a[ind],l=(l==0?ind:min(l,ind)),rr=(rr==0?ind:max(rr,ind)),cnt=0;
					else ind=xiang==1?(l==0?ind:l):(rr==0?ind:rr),xiang=-xiang,cnt++;
					ind+=xiang;
				}
				cout<<b[i]<<' ';
			}
			cout<<endl;
			continue;	
		}
		if(c>=15&&c<=17){
			for(int i=1;i<=n;i++){
				qz[i]=qz[i-1]+a[i];
			}
			for(int i=1;i<=n;i++){
				w[i]=max(w[i-1],a[i]-qz[i-1]);
			}
			for(int i=1;i<=q;i++){
				cin>>b[i]>>y[i]>>r[i];
				int ind=upper_bound(x+1,x+1+n,y[i]+r[i])-x-1;
//				cout<<ind<<endl;
				int k=upper_bound(w+1,w+1+ind,b[i])-w-1;
//				cout<<k<<endl;
				if(k!=0)cout<<b[i]+qz[k]<<' ';
				else cout<<b[i]<<' ';
			}
			cout<<endl;
			continue;
		}
	}
    return 0;
}
//I wish 48pts but only 20pts even lower
//15 1
//3 3
//2 8 13
//2 5 9
//1 1 100
//6 1 4
//100 1 100