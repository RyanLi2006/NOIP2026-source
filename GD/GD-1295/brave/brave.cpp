#include<iostream>
#include<algorithm> 
#define ll long long
using namespace std;
const int N=500005;
ll a[N],p[N],s[N];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>p[i];
		if(c==1||(c>=4&&c<=6)){//性质A: O(T(n+qr)) OK
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int ri=upper_bound(p+1,p+n+1,(int)y)-p,le=ri-1;
				for(int d=1;r;r--){
					y+=d;
					if(d==1&&ri<=n&&y==p[ri]){
						if(a[ri]>b)d=-d;
						else b+=a[ri++];
					}
					else if(d==-1&&le>=1&&y==p[le]){
						if(a[le]>b)d=-d;
						else b+=a[le--];
					}
					//cout<<y<<' '<<b<<'\n';
				}
				//cout<<'\n';
				cout<<b<<' ';
			}
			cout<<'\n';
			continue;
		}
		if(c>=10&&c<=12){//性质B: O(Tq(2a+logn)) OK 
			for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int ri=upper_bound(p+1,p+n+1,(int)y)-p,le=ri-1;
				for(int d=1,cnt=0;r;){
					if(d==1&&ri<=n&&p[ri]-y<=r){
						r-=p[ri]-y;
						y=p[ri];
						if(a[ri]>b)d=-d,cnt++;
						else b+=a[ri++],cnt=0;
					}
					else if(d==-1&&le>=1&&y-p[le]<=r){
						r-=y-p[le];
						y=p[le];
						if(a[le]>b)d=-d,cnt++;
						else b+=a[le--],cnt=0;
					}else break;
					if(cnt>=2)break;
					if(b>=30){
						if(d==-1)b+=s[le]-s[lower_bound(p+1,p+n+1,y-r)-p-1];
						else b+=s[upper_bound(p+1,p+n+1,y+r)-p-1]-s[ri-1];
						break;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
			continue;
		}
		if(c>=15&&c<=17){//性质C: O(T(qlogn)) OK
			for(int i=1;i<=n;i++){
				s[i]=s[i-1]+a[i];
				if(i>=2)a[i]=max(a[i]-s[i-1],a[i-1]);
//				cout<<a[i]<<' '<<s[i]<<'\n';
			}
			while(q--){
				ll b,y,r;
				cin>>b>>y>>r;
				int ri=upper_bound(a+1,a+n+1,b)-a;
				int rj=upper_bound(p+1,p+n+1,y+r)-p;
//				cout<<ri<<' '<<rj<<'\n';
				cout<<b+s[min(ri,rj)-1]<<' ';
			}
			cout<<'\n';
			continue;
		}
		/*if(c>=18&&c<=19){//性质D :写不完了TvT...
			ll b1,y1,r1; 
			cin>>b1>>y1>>r1;
			int pos=upper_bound(p+1,p+n+1,y1)-p;
			for(int i=pos;i<=n;i++){
				s[i]=a[i];
				if(i!=pos){
					s[i]+=s[i-1];
					a[i]=max(a[i]-s[i-1],a[i-1]);
				}
			}
			for(int i=pos-1;i>=1;i--){
				s[i]=a[i];
				if(i!=pos-1){
					s[i]+=s[i+1];
					a[i]=max(a[i]-s[i+1],a[i+1]);
				}
			}
			for(int i=1;i<=q;i++){
				ll b,y,r;
				if(i==1)b=b1,y=y1,r=r1;
				else cin>>b>>y>>r;
			}
			cout<<'\n';
			continue;
		}*/
		while(q--){//c<=5: O(Tq*min(r,2n)) OK
			ll b,y,r;
			cin>>b>>y>>r;
			int ri=upper_bound(p+1,p+n+1,(int)y)-p,le=ri-1;
			for(int d=1,cnt=0;r;){
				if(d==1&&ri<=n&&p[ri]-y<=r){
					r-=p[ri]-y;
					y=p[ri];
					if(a[ri]>b)d=-d,cnt++;
					else b+=a[ri++],cnt=0;
				}
				else if(d==-1&&le>=1&&y-p[le]<=r){
					r-=y-p[le];
					y=p[le];
					if(a[le]>b)d=-d,cnt++;
					else b+=a[le--],cnt=0;
				}else break;
				if(cnt>=2)break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
//fc /w brave1~5.ans brave1~5.out AC
/*
fc /w brave6.ans brave6.out
正在比较文件 brave6.ans 和 BRAVE6.OUT
***** brave6.ans
10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26 21 60 25 28 28 17 16 1 26 25 3 30 1
***** BRAVE6.OUT
10 8 29 8 17 18 29 60 24 18 25 13 4 8 11 30
15 2 29 60 30 6 1 25 25 19 21 24 13 20 20 30 28 27 8 15 1 25 5 14 60 9 24 8 25 1 1 26 14 26 21 60 25 28 28 17 16 1 26 25 3 30 1
*****
*/
//fc /w brave7.ans brave7.out AC
/*OK
15 1
6 5
2 3 6 15 67 1000
1 2 3 4 5 6
1 0 114
2 0 2
3 0 5
4 0 7
41 0 514

1 7 14 30 134
*/

/*
18 1
8 6
67 21 1 1 4 9 44 91
-8 -5 -1 0 3 4 5 19
1 2 19
2 2 19
3 2 810
8 2 67
10 2 70
44 2 100000

3 8 18 88 157 192
*/
