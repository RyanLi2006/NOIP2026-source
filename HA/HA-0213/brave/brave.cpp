#include<bits/stdc++.h>
using namespace std;
using int3=int;
#define int long long
#define pb push_back
#define siz(s) ((int)s.size())
#define el '\n'
#define de(x) cerr<<#x<<'='<<x<<' '
#define pp(x) __builtin_popcountll(x)
#define P pair<int,int>
#define fi first
#define se second

template<class A,class B> inline int cn(A &x,B y){
    if(y<x){
        x=y;return 1;
    }
    return 0;
}
template<class A,class B> inline int cm(A &x,B y){
    if(y>x){
        x=y;return 1;
    }
    return 0;
}
bool stm;
const int N=5e5+10,inf=1e18,B=19;
int n,m,a[N],p[N],s[N];
int f[N][B];
int fd(int x){
    return lower_bound(p,p+n+1,x)-p;
}
int gt2(int x,int vl){
	for(int j=B-1;j>=0;j--){ //kc!!!
		if((x-(1<<j)+1>=0)&&f[x-(1<<j)+1][j]<=vl)x-=1<<j;
	}
	return x;
}
int gt1(int x,int vl){
	for(int j=B-1;j>=0;j--){ //kc!!!
		if(f[x][j]<=vl)x+=1<<j;
	}
	return x;
}
inline int sm(int x,int y){
	if(x>y)return 0;
	return s[y]-s[x-1];
}
void ass(int x){
	return;
}
#define ass assert
int calc(int vl,int x,int lm){
    int r=fd(x),l=r-1,t=0;
    while(t<=lm){
//    	cerr<<"!!!"<<el;
//    	de(l);de(r);de(x);de(t);de(vl)<<el;
		int ov=vl;
		int to=0;
        while((to=gt1(r,vl))<=n&&(t+p[to]-x)<=lm){
            vl+=sm(r,to-1);r=to;
			t+=(p[to]-x);x=p[to];
            if(a[r]<=vl){
                vl+=a[r];r++;
            }else{
                break;
            }
        }
        assert(r<=n);to=gt1(r,vl);
        if((t+p[to]-x)>lm){
        	int ed=x+lm-t;
        	assert(ed<p[to]);
        	vl+=sm(r,fd(ed+1)-1);
        	break;
		}
//		de(l);de(r);de(x);de(t);de(vl)<<el;

        while((to=gt2(l,vl))>=0&&(t+x-p[to])<=lm){
        	vl+=sm(to+1,l);l=to; //!!! fd(x)
            t+=(x-p[to]);x=p[to];
            if(a[l]<=vl){
                vl+=a[l];l--;
            }else{
                break;
            }
        }
//		de(l);de(r);de(x);de(t);de(vl)<<el;
        assert(l>=0);to=gt2(l,vl);
//        de(to);
        if((t+x-p[to])>lm){
        	int ed=x-(lm-t);
        	assert(ed>p[to]);
        	vl+=sm(fd(ed),l);//!!!vl ©ирткЦ 
        	break;
		}
//		de(l);de(r);de(x);de(t);de(vl)<<el;
        if(vl==ov)break;
    }
    return vl;
}
void INIT(int lm){
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int j=0;j<B;j++){
    	for(int i=0;i<=n;i++)f[i][j]=inf;
	}
	for(int i=0;i<=n;i++){
    	f[i][0]=a[i];
	}
	for(int j=1;j<B;j++){
		for(int i=0;i+(1<<j)-1<=n;i++){
			f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
		}
	}
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    ++n;a[n]=a[0]=inf;
    p[0]=-inf;p[n]=inf;
    INIT(max(n,m)+2);
    while(m--){
        int vl,ps,lm;
        cin>>vl>>ps>>lm;
        cout<<calc(vl,ps,lm)<<' ';
    }
    cout<<el;
}
bool edm;
signed main(){
	cerr<<&edm-&stm<<el;
     freopen("brave.in","r",stdin);
     freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int o,T;
    cin>>o>>T;
    while(T--)solve();
    
    return 0;
}

/*
brave

g++ brave.cpp -o 1 -Wall -O2 -std=c++14 -Wshadow 

0 1
6 1
2 2 30 1 1 1
-6 -4 -2 0 2 4
2 -7 1000

1 -7 1
1 -7 1
1 -7 2
1 -7 1000
1 -7 1000


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

4 5 1000000000000000

6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
