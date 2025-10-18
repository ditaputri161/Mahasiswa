#include <iostream>
#include <string>
using namespace std;

struct tanggal {
    int hari;
    int bulan;
    int tahun;
};

struct nilai {
    float uts;
    float uas;
    float tugas;
};

struct mahasiswa {
    string nama;
    int umur;
    string jurusan;
    tanggal lahir;
    nilai rapot;
};

float NilaiAkhir(nilai rapot){
  return (rapot.uas*0.4)+(rapot.uts*0.35)+(rapot.tugas*0.25);
}
void input(int total,mahasiswa pelajar[]){
     for (int i=0;i<total;i++){
        
        cout<<"======MASUKKAN DATA MAHASISWA KE-"<<(i+1)<<" ======"<<endl;
        cout << "masukkan nama: "; 
        cin>>pelajar[i].nama;
        cout << "masukkan umur: ";
        cin>>pelajar[i].umur;
        cout << "masukkan jurusa: ";
        cin>>pelajar[i].jurusan;

        cout << "masukkan tanggal lahir: ";
        cin>>pelajar[i].lahir.hari;
        cout << "masukkan bulan lahir: ";
        cin>>pelajar[i].lahir.bulan;
        cout << "masukkan tahun lahir: ";
        cin>>pelajar[i].lahir.tahun;

        cout << "masukkan nilai uts: ";
        cin>>pelajar[i].rapot.uts;
        cout << "masukkan nilai uas: ";
        cin>>pelajar[i].rapot.uas;
        cout << "masukkan nilai tugas: ";
        cin>>pelajar[i].rapot.tugas;
    }
}
void output(int total,mahasiswa pelajar[]){
        for (int i =0; i<total;i++){
            
            cout<<"====== DATA MAHASISWA KE-"<<(i+1)<<" ======"<<endl;
            cout << "nama = " << pelajar[i].nama << endl;
            cout<< "umur = " << pelajar[i].umur << endl;
            cout<< "jurusan = " << pelajar[i].jurusan << endl;
            cout << "Tanggal,bulan,lahir "<< "=" << pelajar[i].lahir.hari << "-" << pelajar[i].lahir.bulan << "-" <<pelajar[i].lahir.tahun<<endl;
            cout << "nilai uts: " << pelajar[i].rapot.uts << endl;
            cout<< "nilai uas: " << pelajar[i].rapot.uas << endl;
            cout<< "nilai tugas: " << pelajar[i].rapot.tugas << endl;
            cout << "Uts 35%: " << pelajar[i].rapot.uts*0.35 << endl;
            cout << "Uas 40%: " << pelajar[i].rapot.uas*0.4 << endl;
            cout<<"tugas 25%: " << pelajar[i].rapot.tugas*0.25 << endl;
            cout<<"nilai akhir siswa: "<<NilaiAkhir(pelajar[i].rapot)<<endl;
    }
}
int main()
{
    int total;
    cout<<"masukkan jumlah data mahasiswa:";
    cin>>total;
    mahasiswa pelajar[total];
    input(total, pelajar);
    output(total, pelajar);
    return 0;
}