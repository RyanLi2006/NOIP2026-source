#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],b,y,r,s[N],m[N];
int rd(){
	int x=0,f=1;
	char ch=getchar_unlocked();
	while(ch>'9'||ch<'0'){
		if(ch=='-')f=-1;
		ch=getchar_unlocked();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar_unlocked();
	}
	return x*f;
}
void write(int x){
	if(x<0){
		putchar_unlocked('-');
		write(x);
	}
	else if(x>=10){
		write(x/10);
		putchar_unlocked(x%10+'0');
	}
	else putchar_unlocked(x+'0');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=rd(),T=rd();
    if(c>=15&&c<=17){
        while(T--){
            n=rd();q=rd();
            for(int i=1;i<=n;i++)a[i]=rd();
            for(int i=1;i<=n;i++)x[i]=rd();
            for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
            for(int i=1;i<=n;i++)m[i]=max(m[i-1],a[i]-s[i-1]);
            while(q--){
			    b=rd();y=rd();r=rd();
                int pre1=upper_bound(x+1,x+n+1,y+r)-x-1,pre2=upper_bound(m+1,m+n+1,b)-m-1;
                cout<<b+s[min(pre1,pre2)]<<" ";
            }
            cout<<"\n";
        }
        return 0;
    }
    while(T--){
        n=rd();q=rd();
        for(int i=1;i<=n;i++)a[i]=rd();
        for(int i=1;i<=n;i++)x[i]=rd();
        while(q--){
			b=rd();y=rd();r=rd();
            int pre1=lower_bound(x+1,x+n+1,y)-x;
            int pre2=pre1-1,pre=pre1,t=0;
            while(1){
                if(pre>n||pre<1)break;
                if(r<abs(x[pre]-y))break;
                r-=abs(x[pre]-y);
                y=x[pre];
                if(b<a[pre]){
                    if(t==0)pre=pre2;
                    else pre=pre1;
                    if(b<a[pre])break;
                    t^=1;
                }
                else{
                    b+=a[pre];
                    if(t==0)pre=++pre1;
                    else pre=--pre2;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
