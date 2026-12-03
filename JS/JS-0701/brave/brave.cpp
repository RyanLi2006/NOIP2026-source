#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll C,T,n,q,a[500005],b[500005],p[500005],sum[500005],L,R,MID,nl,nr,np,nt,v,ans,maxn;
void solve1(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=q;i++){
        cin>>ans>>np>>nt;
        L=1;R=n+1;
        while(L<R){
            MID=(L+R)/2;
            if(np<=p[MID])R=MID;
            else L=MID+1;
        }
        nl=L-1;nr=L;v=1;
        while(nt){
            if(v==1){
                if(nr==n+1||nt<p[nr]-np)break;
                nt=nt-(p[nr]-np);np=p[nr];
                if(a[nr]<=ans)ans+=a[nr],nr++;
                else v=0;
            }else{
                if(nl==0||nt<np-p[nl])break;
                nt=nt-(np-p[nl]);np=p[nl];
                if(a[nl]<=ans)ans+=a[nl],nl--;
                else v=1;
            }
            if(a[nl]>ans&&a[nr]>ans)break;
        }
        cout<<ans<<" ";
    }
    cout<<endl;
}
void solve2(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=q;i++){
        cin>>ans>>np>>nt;
        L=1;R=n+1;
        while(L<R){
            MID=(L+R)/2;
            if(np<=p[MID])R=MID;
            else L=MID+1;
        }
        nl=L-1;nr=L;v=1;
        while(ans<=30){
            if(v==1){
                if(nr==n+1||nt<p[nr]-np){v=2;break;}
                nt=nt-(p[nr]-np);np=p[nr];
                if(a[nr]<=ans)ans+=a[nr],nr++;
                else v=0;
            }else{
                if(nl==0||nt<np-p[nl]){v=2;break;}
                nt=nt-(np-p[nl]);np=p[nl];
                if(a[nl]<=ans)ans+=a[nl],nl--;
                else v=1;
            }
            if(a[nl]>ans&&a[nr]>ans){v=2;break;}
        }
        if(v==0&&nl!=0&&np-p[nl]<=nt){
            L=1,R=nl;
            while(L<R){
                MID=(L+R)/2;
                if(np-p[MID]<=nt)R=MID;
                else L=MID+1;
            }
            ans+=sum[nl]-sum[L-1];
        }
        if(v==1&&nr!=n+1&&p[nr]-np<=nt){
            L=nr,R=n;
            while(L<R){
                MID=(L+R+1)/2;
                if(p[MID]-np<=nt)L=MID;
                else R=MID-1;
            }
            ans+=sum[L]-sum[nr-1];
        }
        cout<<ans<<" ";
    }
    cout<<endl;
}
void solve3(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=n;i++)b[i]=max(b[i-1],a[i]-sum[i-1]);
    for(int i=1;i<=q;i++){
        cin>>ans>>np>>nt;
        L=0,R=n;
        while(L<R){
            MID=(L+R+1)/2;
            if(b[MID]<=ans&&np+nt>=p[MID])L=MID;
            else R=MID-1;
        }
        cout<<ans+sum[L]<<" ";
    }
    cout<<endl;
}
void solve4(){
    cin>>n>>q;maxn=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        maxn=max(maxn,a[i]);
    }
    for(int i=1;i<=n;i++)cin>>p[i];
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
    for(int i=1;i<=q;i++){
        cin>>ans>>np>>nt;
        L=1;R=n+1;
        while(L<R){
            MID=(L+R)/2;
            if(np<=p[MID])R=MID;
            else L=MID+1;
        }
        nl=L-1;nr=L;v=1;
        while(ans<=maxn){
            if(v==1){
                if(nr==n+1||nt<p[nr]-np){v=2;break;}
                nt=nt-(p[nr]-np);np=p[nr];
                if(a[nr]<=ans)ans+=a[nr],nr++;
                else v=0;
            }else{
                if(nl==0||nt<np-p[nl]){v=2;break;}
                nt=nt-(np-p[nl]);np=p[nl];
                if(a[nl]<=ans)ans+=a[nl],nl--;
                else v=1;
            }
            if(a[nl]>ans&&a[nr]>ans){v=2;break;}
        }
        if(v==0&&nl!=0&&np-p[nl]<=nt){
            L=1,R=nl;
            while(L<R){
                MID=(L+R)/2;
                if(np-p[MID]<=nt)R=MID;
                else L=MID+1;
            }
            ans+=sum[nl]-sum[L-1];
        }
        if(v==1&&nr!=n+1&&p[nr]-np<=nt){
            L=nr,R=n;
            while(L<R){
                MID=(L+R+1)/2;
                if(p[MID]-np<=nt)L=MID;
                else R=MID-1;
            }
            ans+=sum[L]-sum[nr-1];
        }
        cout<<ans<<" ";
    }
    cout<<endl;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        if(C>=1&&C<=9)solve1();
        else if(C>=10&&C<=12)solve2();
        else if(C>=15&&C<=17)solve3();
        else solve4();
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
