#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
const int INF=1e9;
int c,t;
int n,q,b,y,r;
struct node{
	int a,x,vis;//vis是否击败
}mas[N];
int sum[N];
int checkap(int sta,int x){//找下一个怪物的位置(x-当前位置)
    int l,r,mid;
    if(sta) {l=x;r=n;}
    else {l=1;r=x;}
    while(l<=r){
        mid=(l+r)>>1;
        if(mas[mid].x==x) return mid;
        else if(mas[mid].x<x) l=mid+1;
        else r=mid-1;
    }
    if(sta){
        while(mas[l].vis) l++;//跳过已击杀的
    }
    else{
        while(mas[l].vis) l--;//跳过已击杀的
    }
    return l;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
        memset(mas,0,sizeof mas);
        memset(sum,0,sizeof sum);
		cin>>n>>q;
		for(int i=1;i<=n;i++){
            cin>>mas[i].a;
            sum[i]+=sum[i-1]+mas[i].a;
		}
		for(int i=1;i<=n;i++) cin>>mas[i].x;
		for(int i=1;i<=q;i++){
            for(int i=0;i<=n+1;i++) mas[i].vis=0;
            cin>>b>>y>>r;
            if(y>mas[n].x){//在最右边直接走
                cout<<b<<" ";
                continue;
            }
            int ap=checkap(1,y);
            int sta=1;
            while(r>0){
                if((abs(mas[ap].x-y)>r) || (b<mas[ap].a && b<mas[ap-1].a && sta) || (b<mas[ap].a && b<mas[ap+1].a && !sta)){//无时间到达下一怪物 或者 左右都无法击败
                    break;
                }
                else{
                    if(b<mas[ap].a && sta){//打不过,转向左
                        sta=0;
                        y=mas[ap].a;
                    }
                    else if(b<mas[ap].a && !sta){//打不过,转向右
                        sta=1;
                        y=mas[ap].a;
                    }
                    else{
                        r-=abs(mas[ap].x-y);//耗时
                        y=mas[ap].x;//位置
                        b+=mas[ap].a;//叠加伤害
                        mas[ap].vis=1;//已击败
                        ap=checkap(sta,y);
                        if(ap>n || ap<1){//已过怪物区间
                            break;
                        }
                    }
                }

            }
            cout<<b<<" ";
		}
		cout<<"\n";
	}
}
