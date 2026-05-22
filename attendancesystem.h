#ifndef ATTENDANCESYSTEM_H
#define ATTENDANCESYSTEM_H

#include <QMainWindow>
#include <QLineEdit>
#include <QComboBox>
#include <QTextEdit>

class AttendanceWindow : public QMainWindow {
    Q_OBJECT

public:
    AttendanceWindow(QWidget *parent = nullptr);

private slots:
    void onMarkAttendance();
    void onClear();
    void onSearch();
    void onViewAll();

private:
    QLineEdit *inputStudentID;
    QLineEdit *inputStudentName;
    QComboBox *statusCombo;
    QLineEdit *inputSearchID;
    QTextEdit *outputText;
};

#endif // ATTENDANCESYSTEM_H
