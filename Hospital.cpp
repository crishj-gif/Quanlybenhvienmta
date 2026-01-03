#include "Hospital.h"
#include <fstream>
#include <iostream>
#include <sstream>

// Giữ nguyên các hàm khởi tạo/hủy
Hospital::Hospital() {
    docCount = patCount = empCount = roomCount = medCount = schCount = 0;
}

Hospital::~Hospital() {
    for(int i=0; i<docCount; i++) delete doctors[i];
    for(int i=0; i<patCount; i++) delete patients[i];
    for(int i=0; i<empCount; i++) delete employees[i];
    for(int i=0; i<roomCount; i++) delete rooms[i];
    for(int i=0; i<medCount; i++) delete medicines[i];
    for(int i=0; i<schCount; i++) delete schedules[i];
}

// --- FILE IO HELPERS ---

void Hospital::loadDoctors() {
    ifstream file("C:\\Users\\user\\Desktop\\BTL\\file\\doctor.txt");
    if(!file.is_open()) return;
    
    string line;
    while(getline(file, line)) {
        stringstream ss(line);
        string id, name, dob, addr, phone, pos, spec, salStr;
        
        getline(ss, id, '|');
        getline(ss, name, '|');
        getline(ss, dob, '|');
        getline(ss, addr, '|');
        getline(ss, phone, '|');
        getline(ss, pos, '|');
        getline(ss, salStr, '|');
        getline(ss, spec, '|');

        if(docCount < MAX) {
            doctors[docCount++] = new Doctor(id, name, dob, addr, phone, pos, stof(salStr), spec);
        }
    }
    file.close();
}

void Hospital::saveDoctors() {
    ofstream file("C:\\Users\\user\\Desktop\\BTL\\file\\doctor.txt");
    for(int i=0; i<docCount; i++) {
        // SU DUNG GETTER THAT THAY VI GIA TRI MAC DINH
        file << doctors[i]->getID() << "|" 
             << doctors[i]->getName() << "|"
             << doctors[i]->getDob() << "|"      // Da sua: lay ngay sinh that
             << doctors[i]->getAddress() << "|"  // Da sua: lay dia chi that
             << doctors[i]->getPhone() << "|" 
             << doctors[i]->getPosition() << "|" 
             << doctors[i]->getSalaryCoeff() << "|" 
             << doctors[i]->getSpecialty() << endl;
    }
    file.close();
}

void Hospital::loadPatients() {
    ifstream file("C:\\Users\\user\\Desktop\\BTL\\file\\patients.txt");
    if(!file.is_open()) return;
    string line;
    while(getline(file, line)) {
        stringstream ss(line);
        string id, name, dob, addr, phone, diag, blood;
        getline(ss, id, '|'); getline(ss, name, '|'); getline(ss, dob, '|');
        getline(ss, addr, '|'); getline(ss, phone, '|'); getline(ss, diag, '|');
        getline(ss, blood, '|');
        if(patCount < MAX) patients[patCount++] = new Patient(id, name, dob, addr, phone, diag, blood);
    }
    file.close();
}

void Hospital::savePatients() {
    ofstream file("C:\\Users\\user\\Desktop\\BTL\\file\\patients.txt");
    for(int i=0; i<patCount; i++) {
        // SU DUNG GETTER THAT
        file << patients[i]->getID() << "|" 
             << patients[i]->getName() << "|"
             << patients[i]->getDob() << "|"      // Da sua
             << patients[i]->getAddress() << "|"  // Da sua
             << patients[i]->getPhone() << "|" 
             << patients[i]->getDiagnosis() << "|" 
             << patients[i]->getBloodType() << endl;
    }
    file.close();
}

void Hospital::loadRooms() {
    ifstream file("C:\\Users\\user\\Desktop\\BTL\\file\\rooms.txt");
    if(!file.is_open()) return;
    string line;
    while(getline(file, line)) {
        stringstream ss(line);
        string id, type, stStr;
        getline(ss, id, '|'); getline(ss, type, '|'); getline(ss, stStr, '|');
        bool st = (stStr == "1");
        if(roomCount < MAX) rooms[roomCount++] = new Room(id, type, st);
    }
    file.close();
}

void Hospital::loadSchedules() {
    ifstream file("C:\\Users\\user\\Desktop\\BTL\\file\\schedule.txt");
    if(!file.is_open()) return;
    string line;
    while(getline(file, line)) {
        stringstream ss(line);
        string d, doc, pat, rm;
        getline(ss, d, '|'); getline(ss, doc, '|'); getline(ss, pat, '|'); getline(ss, rm, '|');
        if(schCount < MAX) schedules[schCount++] = new Schedule(d, doc, pat, rm);
    }
    file.close();
}

void Hospital::saveSchedules() {
    ofstream file("C:\\Users\\user\\Desktop\\BTL\\file\\schedule.txt");
    for(int i=0; i<schCount; i++) {
        file << schedules[i]->getDate() << "|" << schedules[i]->getDoctorID() << "|"
             << schedules[i]->getPatientID() << "|" << schedules[i]->getRoomID() << endl;
    }
    file.close();
}

void Hospital::loadAllFiles() {
    loadDoctors(); loadPatients(); loadRooms(); loadSchedules();
}

void Hospital::saveAllFiles() {
    saveDoctors(); savePatients(); saveSchedules();
}

// --- LOGIC ---

void Hospital::addDoctor() {
    string id = AutoID::getNextID("BS", docCount);
    cout << "\n--- Nhap Thong Tin Bac Si Moi (ID: " << id << ") ---\n";
    
    // Bien tam de luu du lieu nhap
    string name, dob, addr, phone, pos, spec;
    float sal;

    cin.ignore(); 
    cout << "Nhap Ho Ten: "; getline(cin, name);
    
    // THEM PHAN NHAP NGAY SINH VA DIA CHI
    cout << "Nhap Ngay Sinh (dd/mm/yyyy): "; getline(cin, dob);
    cout << "Nhap Dia Chi: "; getline(cin, addr);
    
    cout << "Nhap SDT: "; getline(cin, phone);
    cout << "Nhap Chuc vu: "; getline(cin, pos);
    cout << "Nhap Chuyen khoa: "; getline(cin, spec);
    cout << "Nhap He so luong: "; cin >> sal;

    // Tao doi tuong voi day du thong tin
    Doctor* newDoc = new Doctor(id, name, dob, addr, phone, pos, sal, spec);
    
    doctors[docCount++] = newDoc;
    cout << "Them bac si thanh cong!\n";
    saveDoctors();
}

// TRIEN KHAI HAM XOA BAC SI
void Hospital::deleteDoctor(string id) {
    int index = -1;
    for(int i = 0; i < docCount; i++) {
        if(doctors[i]->getID() == id) {
            index = i;
            break;
        }
    }

    if(index == -1) {
        cout << "Khong tim thay Bac si co ID: " << id << endl;
        return;
    }

    // Xoa bo nho
    delete doctors[index];

    // Don mang
    for(int i = index; i < docCount - 1; i++) {
        doctors[i] = doctors[i+1];
    }
    docCount--;

    cout << "Da xoa Bac si " << id << " thanh cong!\n";
    saveDoctors(); // Cap nhat file
}

void Hospital::showDoctors() {
    cout << "\n--- Danh Sach Bac Si ---\n";
    // Tieu de cot (tuy chinh neu can)
    for(int i=0; i<docCount; i++) doctors[i]->display();
}

void Hospital::addPatient() {
    string id = AutoID::getNextID("BN", patCount);
    cout << "\n--- Nhap Benh Nhan Moi (" << id << ") ---\n";
    
    string name, dob, addr, phone, diag, blood;
    
    cin.ignore();
    cout << "Nhap Ho Ten: "; getline(cin, name);
    
    // THEM PHAN NHAP
    cout << "Nhap Ngay Sinh (dd/mm/yyyy): "; getline(cin, dob);
    cout << "Nhap Dia Chi: "; getline(cin, addr);
    
    cout << "Nhap SDT: "; getline(cin, phone);
    cout << "Nhap Chan doan benh: "; getline(cin, diag);
    cout << "Nhap Nhom mau: "; getline(cin, blood);
    
    Patient* newPat = new Patient(id, name, dob, addr, phone, diag, blood);
    
    patients[patCount++] = newPat;
    cout << "Them benh nhan thanh cong!\n";
    savePatients();
}

// TRIEN KHAI HAM XOA BENH NHAN
void Hospital::deletePatient(string id) {
    int index = -1;
    for(int i = 0; i < patCount; i++) {
        if(patients[i]->getID() == id) {
            index = i;
            break;
        }
    }

    if(index == -1) {
        cout << "Khong tim thay Benh nhan co ID: " << id << endl;
        return;
    }

    delete patients[index];

    for(int i = index; i < patCount - 1; i++) {
        patients[i] = patients[i+1];
    }
    patCount--;

    cout << "Da xoa Benh nhan " << id << " thanh cong!\n";
    savePatients();
}

void Hospital::showPatients() {
    cout << "\n--- Danh Sach Benh Nhan ---\n";
    for(int i=0; i<patCount; i++) patients[i]->display();
}

void Hospital::showRooms() {
    cout << "\n--- Danh Sach Phong ---\n";
    for(int i=0; i<roomCount; i++) rooms[i]->display();
}

void Hospital::bookAppointment() {
    cout << "\n--- Dat Lich Kham ---\n";
    string patID, docID, date;
    
    cout << "Nhap ID Benh Nhan: "; cin >> patID;
    bool pFound = false;
    for(int i=0; i<patCount; i++) if(patients[i]->getID() == patID) pFound = true;
    if(!pFound) { cout << "Khong tim thay benh nhan!\n"; return; }

    cout << "Nhap ID Bac Si mong muon: "; cin >> docID;
    bool dFound = false;
    for(int i=0; i<docCount; i++) if(doctors[i]->getID() == docID) dFound = true;
    if(!dFound) { cout << "Khong tim thay bac si!\n"; return; }
    
    cout << "Nhap Ngay Kham (dd/mm/yyyy): "; cin >> date;
    if(!Person::isValidDate(date)) { cout << "Ngay sai dinh dang!\n"; return; }

    // Kiem tra trung lich
    for(int i=0; i<schCount; i++) {
        if(schedules[i]->getDoctorID() == docID && schedules[i]->getDate() == date) {
            cout << "Bac si da co lich ngay nay! Vui long chon ngay khac.\n";
            return;
        }
    }

    // Gan phong tu dong
    string assignedRoom = "NONE";
    for(int i=0; i<roomCount; i++) {
        if(rooms[i]->getStatus() == true) { // Phong trong
            assignedRoom = rooms[i]->getRoomID();
            rooms[i]->setStatus(false); // Dat phong
            break;
        }
    }
    
    if(assignedRoom == "NONE") { cout << "Het phong kham!\n"; return; }

    schedules[schCount++] = new Schedule(date, docID, patID, assignedRoom);
    saveSchedules();
    cout << "Dat lich thanh cong tai phong " << assignedRoom << "!\n";
}

void Hospital::showSchedules() {
    cout << "\n--- Lich Kham ---\n";
    for(int i=0; i<schCount; i++) schedules[i]->display();
}