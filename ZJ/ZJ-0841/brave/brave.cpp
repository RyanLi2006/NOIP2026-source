#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],d[500005],p[500005],dt[500005],td[500005],st[500005][21],bb[500005];
int qqqq(int b,int nn){
	b=upper_bound(td+1,td+nn+1,b)-td;
	if(b>n){
		return n+1;
	}
	int lll=log2(n-b+1);
	return std::min(st[b][lll],st[n-(1<<lll)+1][lll]);
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
	        cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>d[i];
		}
		a[0]=2e18;
		d[0]=-2e18;
		a[n+1]=2e18;
		d[n+1]=2e18;
		if(15<=c&&c<=17){
			for(int i=1;i<=n;i++){
				p[i]=p[i-1]+a[i];
				dt[i]=a[i]-p[i-1];
				td[i]=dt[i];
				bb[i]=n+1;
			//	cout<<dt[i]<<" ";
			}
			sort(td+1,td+n+1);
			int nn=unique(td+1,td+n+1)-td-1;
			for(int i=1;i<=n;i++){
				dt[i]=lower_bound(td+1,td+n+1,dt[i])-td;
				bb[dt[i]]=std::min(bb[dt[i]],i);
			}
			for(int i=1;i<=n;i++)st[i][0]=bb[i];
			int ln=log2(n);
	        for(int i=1;i<=ln;i++){
	        	for(int j=1;j<=n;j++){
		        	st[j][i]=std::min(st[j][i-1],st[j+(1<<i-1)][i-1]);
	        	}
        	}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int ww=upper_bound(d+1,d+n+1,y+r)-d;
				int dddd=std::min(qqqq(b,nn),ww);
				cout<<p[dddd-1]+b;
				if(q)cout<<" ";
//				for(int i=1;i<ww;i++){
//					if(b<a[i]-p[i-1]){
//						cout<<p[i-1]+b;
//						if(q)cout<<" ";
//						tttt=0;
//						break;
//					}
//					//cout<<y+r<<" "<<a[i]<<'\n';
//				}
//				if(tttt){
//					cout<<p[ww-1]+b;
//					if(q)cout<<" ";
//				}
			}
			cout<<'\n';
			for(int i=0;i<=n+1;i++){
	            a[i]=d[i]=p[i]=dt[i]=td[i]=bb[i]=0;
	    	}
	    	for(int i=0;i<=ln;i++){
	        	for(int j=1;j<=n;j++){
		        	st[j][i]=0;
	        	}
        	}
			continue;
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			int pp=lower_bound(d+1,d+n+1,y)-d;
			if(pp==n+1){
				cout<<b;
				if(q)cout<<" ";
				continue;
			}
			int ll=pp-1,rr=pp;
			bool ttt=1;
			while(a[ll]<=b||a[rr]<=b){
				if(ttt){
				    if(d[rr]-y>r){
					    break;
				    }
				   // cout<<d[rr]-y<<'\n';
				    r-=(d[rr]-y);
				    y=d[rr];
			    	if(a[rr]<=b){
			    		b+=a[rr];
			    		rr++;
					}
					else{
						ttt=!ttt;
					}
				//	cout<<b<<" "<<y<<" "<<r;
		    	}
				else{
					if(y-d[ll]>r){
					    break;
				    }
				    r-=(y-d[ll]);
				    y=d[ll];
			    	if(a[ll]<=b){
			    		b+=a[ll];
			    		ll--;
					}
					else{
						ttt=!ttt;
					}
				//	cout<<b<<" "<<y<<" "<<r;
				}
			//	cout<<" "<<ll<<" "<<rr<<'\n';
			}
			cout<<b;
			if(q)cout<<" ";
		}
		cout<<'\n';
		for(int i=0;i<=n+1;i++){
	        a[i]=0;
		}
		for(int i=0;i<=n+1;i++){
			d[i]=0;
		}
	}
	return 0;
}
