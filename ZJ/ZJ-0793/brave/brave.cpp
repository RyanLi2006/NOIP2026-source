#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,c,d,n[500010],m[500010],o[500010],ma,p[500010],q[500010],r[500010];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>a>>b;
	while(b--){
		cin>>c>>d;
		ma=0;
		int xx=sqrt(c);
		r[0]=-10000000000000000ll;
		for(int i=1;i<=c;i++){
			cin>>n[i];
			ma=max(ma,n[i]);
			o[i]=o[i-1]+n[i];
			r[i]=max(r[i-1],n[i]-o[i-1]);
		}
		for(int i=1;i<=c-xx+1;i++){
			q[i]=-10000000000000000ll;
			p[i]=0;
			for(int j=i;j<i+xx;j++){
				q[i]=max(q[i],n[j+1]-o[j]);
				p[i]=max(p[i],n[j]+o[j]);
			}
		}
		for(int i=1;i<=c;i++){
			cin>>m[i];
		}
		r[c+1]=m[c+1]=10000000000000000ll;
		while(d--){
			int x,y,z;
			cin>>x>>y>>z;
			if(y>m[c]){
				cout<<x;
				if(d){
					cout<<' ';
				}
				continue;
			}
			if(y<m[1]){
				int rr=min(lower_bound(m+1,m+c+2,y+z+1)-m-1,lower_bound(r+1,r+c+2,x+1)-r-1);
				cout<<x+o[rr];
				if(d){
					cout<<' ';
				}
				continue;
			}
			int w=lower_bound(m+1,m+c+1,y)-m;
			int ll=w,rr=w-1,yy=m[w];
			z-=m[w]-y;
			int ky=0;
			while(z>=0){
				int la=rr;
				while(rr+xx<=c and q[rr]<=x-o[ll-1] and m[rr+xx]-yy<=z){
					rr+=xx;
					z-=m[rr]-yy;
					yy=m[rr];
					if(x+o[rr]-o[ll-1]>=ma){
						ky=1;
						break;
					}
				}
				while(rr<c and x+o[rr]-o[ll-1]>=n[rr+1] and m[rr+1]-yy<=z){
					rr++;
					z-=m[rr]-yy;
					yy=m[rr];
					if(x+o[rr]-o[ll-1]>=ma){
						ky=1;
						break;
					}
				}
				if(ky){
					break;
				}
				if(la==rr and ll<=rr){
					break;
				}
				if(rr==c){
					break;
				}
				z-=m[rr+1]-yy;
				yy=m[rr+1];
				if(z<0){
					break;
				}
				la=ll;
				while(ll-xx>0 and p[ll-xx]<=x+o[rr] and yy-m[ll-xx]<=z){
					ll-=xx;
					z-=yy-m[ll];
					yy=m[ll];
					if(x+o[rr]-o[ll-1]>=ma){
						ky=2;
						break;
					}
				}
				while(ll>1 and x+o[rr]-o[ll-1]>=n[ll-1] and yy-m[ll-1]<=z){
					ll--;
					z-=yy-m[ll];
					yy=m[ll];
					if(x+o[rr]-o[ll-1]>=ma){
						ky=2;
						break;
					}
				}
				if(ky){
					break;
				}
				if(la==ll){
					break;
				}
				if(ll==1){
					break;
				}
				z-=yy-m[ll-1];
				yy=m[ll-1];
				if(z<0){
					break;
				}
			}
			if(ky==1){
				if(m[c]<=z+yy){
					rr=c;
				}
				else{
					rr=lower_bound(m+1,m+c+1,z+yy+1)-m-1;
				}
			}
			else if(ky==2){
				ll=lower_bound(m+1,m+c+1,yy-z)-m;
			}
			cout<<x+o[rr]-o[ll-1];
			if(d){
				cout<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}