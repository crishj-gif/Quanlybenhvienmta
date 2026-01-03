#ifndef HOSPITAL_H
#define HOSPITAL_H

#include "Doctor.h"
#include "Patient.h"
#include "Employee.h"
#include "Room.h"
#include "Medicine.h"
#include "Schedule.h"
#include "AutoID.h"

const int MAX = 100; // Gioi han mang tinh

class Hospital {
private:
    Doctor* doctors[MAX];
    int docCount;

    Patient* patients[MAX];
    int patCount;

    Employee* employees[MAX];
    int empCount;

    Room* rooms[MAX];
    int roomCount;

    Medicine* medicines[MAX];
    int medCount;

    Schedule* schedules[MAX];
    int schCount;

public:
    Hospital();
    ~Hospital();

    // File IO
    void loadAllFiles();
    void saveAllFiles();
    
    void loadDoctors();
    void loadPatients();
    void loadEmployees();
    void loadRooms();
    void loadMedicines();
    void loadSchedules();

    void saveDoctors();
    void savePatients();
    void saveEmployees();
    void saveRooms();
    void saveMedicines();
    void saveSchedules(); 

    // Quan ly Bac si
    void addDoctor();
    void showDoctors();
    void deleteDoctor(string id); // Chuc nang xoa Bac si
    Doctor* findDoctor(string id);

    // Quan ly Benh nhan
    void addPatient();
    void showPatients();
    void deletePatient(string id); // Chuc nang xoa Benh nhan
    Patient* findPatient(string id);

    // Quan ly khac
    void showRooms();
    void showMedicines();

    // Nghiep vu nang cao
    void bookAppointment(); // Dat lich kham
    void showSchedules();
    void calcSalaryTable(); // Bang luong
};

#endif