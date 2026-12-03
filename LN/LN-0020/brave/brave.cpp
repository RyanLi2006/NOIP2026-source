#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,bll=1e16;//big_long_long
//st从i点闯过阻拦k(33)次需要多少力量 sto这个阻拦是哪里 从这个点单方向最多经历cnt阻拦
int st1[34][N],sto1[34][N],cnt1[N],st2[34][N],sto2[34][N],cnt2[N];
int n,a[N],x[N],sa[N];
int len(int i,int j){ //从i出发到j需要多少时间
    return x[j]-x[i];
}
int s(int i,int j){ //击败i~j这些怪物获得多少力量
    if(i>j) return 0;
    return sa[j]-sa[i-1];
}
//别忘了每组数据清空
void solve(int id){
    int q; cin>>n>>q;
    //清空
    for(int i=0;i<=n+1;i++){
        a[i]=x[i]=sa[i]=cnt1[i]=cnt2[i]=0;
        for(int k=0;k<=33;k++)
            st1[k][i]=st2[k][i]=sto1[k][i]=sto2[k][i]=bll;
    }
    //清空结束
    for(int i=1;i<=n;i++) 
        cin>>a[i],sa[i]=sa[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=n;i++){
        int cnt=1,sum=a[i]<<1; 
        st1[1][i]=a[i],sto1[1][i]=i;
        for(int j=i+1;j<=n;j++){
            if(a[j]>sum){
                cnt++;
                st1[cnt][i]=a[j]-sum+st1[cnt-1][i];
                sto1[cnt][i]=j;
                sum+=a[j]-sum;
            }
            sum+=a[j];
        }
        cnt1[i]=cnt;
    }
    for(int i=1;i<=n;i++){
        int cnt=1,sum=a[i]<<1; 
        st2[1][i]=a[i],sto2[1][i]=i;
        for(int j=i-1;j>=1;j--){
            if(a[j]>sum){
                cnt++;
                st2[cnt][i]=a[j]-sum+st2[cnt-1][i];
                sto2[cnt][i]=j;
                sum+=a[j]-sum;
            }
            sum+=a[j];
        }
        cnt2[i]=cnt;
    }
    // for(int i=1;i<=n;i++){
    //     cout<<i<<' '<<cnt1[i]<<endl;
    //     for(int j=1;j<=cnt1[i];j++){
    //         cout<<j<<' '<<st1[j][i]<<' '<<sto1[j][i]<<endl;
    //     }
    // }
    // for(int i=1;i<=n;i++){
    //     cout<<i<<' '<<cnt2[i]<<endl;
    //     for(int j=1;j<=cnt2[i];j++){
    //         cout<<j<<' '<<st2[j][i]<<' '<<sto2[j][i]<<endl;
    //     }
    // }
    for(int hhh=1;hhh<=q;hhh++){
		//cout<<"need"<<endl<<"hello"<<endl;
        int b,y,r,to=1,L,R; cin>>b>>y>>r;//LR是未解决的左右
        int id=lower_bound(x+1,x+n+1,y)-x;//当前要处理的怪物
        r-=x[id]-y; y=x[id]; if(r<0){cout<<b; if(hhh!=q) cout<<' '; continue;}
        //cout<<"nihao"<<id<<' '<<r<<endl;
        L=id,R=id; 
        {
            int go_win=0;//完成的挑战等级（33）
            if(to==1){
				for(int i=cnt1[id];i>=1;i--){
					if(b>=st1[i][id]){go_win=i; break;}
				}
                int wdl=sto1[go_win+1][id]; 
                //cout<<"go_win"<<go_win<<' '<<cnt1[id]<<endl;
                if(go_win==cnt1[id]||(x[id]+r<x[wdl]&&go_win>0)){
                    int idt=upper_bound(x+1,x+n+1,x[id]+r)-x-1;
                    b+=s(id,idt);
                    //cout<<"well"<<idt<<' '<<go_win<<endl;
                    cout<<b;
                    if(hhh!=q) cout<<' ';
                    continue;
                }
                //cout<<"wdl is"<<wdl<<' '<<id<<endl;
                r-=len(id,wdl);
                b+=s(id,wdl-1);
                R=wdl; if(L==id) L--;
                r-=len(L,R);
                id=L; to=-1;
            }
            else{
                for(int i=cnt2[id];i>=1;i--){
                    if(b>=st2[i][id]) {go_win=i; break;}
                }
                int wdl=sto2[go_win+1][id];
                if(go_win==cnt2[id]||(x[wdl]<x[id]-r&&go_win>0)){
                    int idt=lower_bound(x+1,x+n+1,x[id]-r)-x;
                    b+=s(idt,id);
                    cout<<b;
                    if(hhh!=q) cout<<' ';
                    continue;
                }
                r-=len(wdl,id);
                b+=s(wdl+1,id);
                L=wdl; if(R==id) R++;
                r-=len(L,R);
                id=R; to=1;
            }
        }
        //cout<<b<<' '<<id<<' '<<r<<' '<<to<<endl;
        //cout<<"hello"<<id<<' '<<b<<' '<<y<<' '<<r<<endl;
        for(int k=0;k<=100&&r>=0;k++){
            int go_win=0;//完成的挑战等级（33）
            if(to==1){
                for(int i=cnt1[id];i>=1;i--){
                    if(b>=st1[i][id]) {go_win=i; break;}
                }
                int wdl=sto1[go_win+1][id];
                //cout<<"good"<<wdl<<' '<<id<<' '<<b<<endl;
                if(go_win==cnt1[id]||(x[id]+r<x[wdl]&&go_win>0)){
                    int idt=upper_bound(x+1,x+n+1,x[id]+r)-x-1;
                    b+=s(id,idt);
                    break;
                }
                r-=len(id,wdl);
                b+=s(id,wdl-1);
                R=wdl; if(L==id) L--;
                r-=len(L,R);
                id=L; to=-1;
            }
            else{
                //cout<<"hello"<<' '<<id<<endl;
                for(int i=cnt2[id];i>=1;i--){
                    if(b>=st2[i][id]) {go_win=i; break;}
                }
                int wdl=sto2[go_win+1][id];
                //cout<<"good2"<<wdl<<' '<<id<<' '<<b<<endl;
                //cout<<"hello"<<' '<<go_win<<endl;
                if(go_win==cnt2[id]||(x[wdl]<x[id]-r&&go_win>0)){
                    int idt=lower_bound(x+1,x+n+1,x[id]-r)-x;
                    //cout<<"nihao"<<x[id]-r<<endl;
                    b+=s(idt,id);
                    break;
                }
                r-=len(wdl,id);
                b+=s(wdl+1,id);
                L=wdl; if(R==id) R++;
                r-=len(L,R);
                id=R; to=1;
            }
        }
        cout<<b; if(hhh!=q) cout<<' ';
    }
    cout<<'\n';
    return ;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int hyw,T; cin>>hyw>>T;
    for(int i=1;i<=T;i++){
		solve(i);
	}
}
/*
0 1
6 1
26 21 22 11 20 28 
-115069841 -115069831 -115069818 -115069799 -115069782 -115069781 
11 -115069791 26



ans: 22 17 2 10 9 4
* 
    
*/
