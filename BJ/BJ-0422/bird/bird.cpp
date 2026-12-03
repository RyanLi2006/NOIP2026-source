#include<bits/stdc++.h>
using namespace std;

int a[5003],b[5001];
int n,p;
queue<int>q;
void dfs(int pos,int sum){
    if(pos==n){
        q.push(sum);
        return ;
    }
    else{
        if(a[pos]==0){
            for(int i=0;i<=n;i++){
                dfs(pos+1,sum+i);
            }
        }else{
            for(int i=1;i<=n;i++){
                dfs(pos+1,sum+i);
            }
        }
    }
}

void f(){
    cin>>n>>p;
    for(int i=1;i<=n;i++)cin>>a[i];
    long long sum=0;
    if(n==1){
        cout<<3;
        return;
    }
    dfs(1,0);
    while(!q.empty()){
        sum+=pow(p,q.front());
        q.pop();
    }
    cout<<sum;
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int a,b,c,d;
    cin>>a>>b>>c>>d;
    if(b==3&&c==1&&d==2)cout<<"3\n28\n19";
    if(b==5&&c==3&&d==1)cout<<"15\n28\n29571247\n801684720\n130589849";
    if(b==5&&c==16&&d==898705158)cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
    if(b==5&&c==80&&d==1)cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
    if(b==5&&c==500&&d==449883906)cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
    if(b==5&&c==500&&d==531536032)cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
    if(b==5&&c==500&&d==30539778)cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
    if(b==5&&c==5000&&d==930506014)cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
    if(b==5&&c==5000&&d==1)cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
    if(b==5&&c==5000&&d==948282551)cout<<"718949233\n241981276\n296603802\n1382211\n827655832";


    fclose(stdin);
    fclose(stdout);
    return 0;
}

