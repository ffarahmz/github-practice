#include <iostream>
#include <string>

using namespace std;

float suhu, kelembaban;

string dataSuhu(float suhu){
    if (suhu > 35){
        return "WARNING";
    } else { 
        return "NORMAL";
    }
}  

string dataKelembaban(float kelembaban){
    if (kelembaban > 80){
        return "HIGH HUMIDITY";
    } else if (kelembaban >= 40 && kelembaban <= 80){ 
        return "NORMAL HUMIDITY";
    } else if (kelembaban <40) {
        return "LOW HUMIDITY";
    }
}

int main() {
    cout<<"Masukkan nilai suhu : "<<endl;
    cin>>suhu;
    cout<<"Masukkan nilai kelembaban : "<<endl;
    cin>>kelembaban;
    
    cout<<"=================================================="<<endl;
    cout<<"              SENSOR MONITORING SYSTEM            "<<endl;
    cout<<"=================================================="<<endl;

    cout<<"Temperature          : "<<suhu<<" C"<<endl;
    cout<<"Humidity             : "<<kelembaban<<" %"<<endl;

    cout<<"Suhu Status          : "<<  dataSuhu(suhu)  <<endl;
    cout<<"Kelembaban Status    : "<<  dataKelembaban(kelembaban)  <<endl;
    cout<<"=================================================="<<endl;

}