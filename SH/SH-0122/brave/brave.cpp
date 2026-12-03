#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MaxN=500010;
ll C,T,n,m,nl;
ll s[MaxN];
ll ax[MaxN];
ll aa[MaxN];
ll ans[MaxN];
ll sta[20][MaxN];
ll stb[20][MaxN];
ll stca[20][MaxN];
ll stcb[20][MaxN];
inline ll readi(){
	short ry=1;ll rx;char rc;
	for(rc=getchar();(rc<'0')||('9'<rc);rc=getchar()){
		if(rc=='-')
			ry=-1;
	}
	for(rx=0;('0'<=rc)&&(rc<='9');rc=getchar())
		rx=rx*10+(rc^'0');
	return ry*rx;
}
inline void writei(const ll&x){
	if(x>9)
		writei(x/10);
	putchar('0'^(x%10));
}
int main(){
	bool rs;
	ll rp,ru,rv,rx,ry,rz;
	ax[0]=-0x3f3f3f3f3f3f3f3f;
	//*/
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//*/
	C=readi();T=readi();
	while(T-->0){
		n=readi();m=readi();
		for(ll i=1;i<=n;i++){
			aa[i]=readi();
			s[i]=s[i-1]+aa[i];
			sta[0][i]=aa[i]-s[i-1];
			stb[0][i]=aa[i]+s[i];
		}
		for(ll i=1;i<=n;i++)
			ax[i]=readi();
		nl=0;ax[n+1]=0x3f3f3f3f3f3f3f3f;
		for(ll i,jp,j=1;(1<<j)<=n;j++){
			nl=j;jp=(1<<(j-1));
			for(i=1;i<=n-jp;i++)
				sta[j][i]=max(sta[j-1][i],sta[j-1][i+jp]);
			for(i=n-jp+1;i<=n;i++)
				sta[j][i]=sta[j-1][i];
			for(i=jp+1;i<=n;i++)
				stb[j][i]=max(stb[j-1][i],stb[j-1][i-jp]);
			for(i=1;i<=jp;i++)
				stb[j][i]=stb[j-1][i];
		}
		for(ll i,jp,j=0;j<=nl;j++){
			jp=(1<<j)-1;
			for(i=0;i<=n+1;i++){
				stca[j][i]=ax[min(n+1,i+jp)];
				stcb[j][i]=ax[max((ll)0,i-jp)];
			}
		}
		for(ll i,iq=1;iq<=m;iq++){
			rs=0;
			rx=readi();ry=readi();rz=readi();
			rv=upper_bound(ax+1,ax+n+1,ry)-ax;
			ru=rv-1;
			while(rv<=n){
				rp=rv;
				if(ax[rp]-ry>rz)
					break;
				for(i=nl;i>=0;i--){
					if((sta[i][rp]<=rx-s[rv-1])&&(stca[i][rp]<=ry+rz))
						rp+=(1<<i);
				}
				rx+=s[rp-1]-s[rv-1];
				if(((rv==rp)&&rs)||(rp>n))
					break;
				rv=rp;rz-=(ax[rv]-ry);ry=ax[rv];
				if(rz<=0)
					break;
				rp=ru;
				if(ry-ax[rp]>rz)
					break;
				for(i=nl;i>=0;i--){
					if((stb[i][rp]<=rx+s[ru])&&(stcb[i][rp]>=ry-rz))
						rp-=(1<<i);
				}
				rx+=s[ru]-s[rp];
				if((ru==rp)||(rp<1))
					break;
				ru=rp;rz-=(ry-ax[ru]);ry=ax[ru];
				if(rz<=0)
					break;
				rs=1;
			}
			ans[iq]=rx;
		}
		for(ll i=1;i<=m;i++){
			writei(ans[i]);
			putchar(" \n"[i==m]);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
