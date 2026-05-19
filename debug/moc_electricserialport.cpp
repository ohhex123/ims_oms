/****************************************************************************
** Meta object code from reading C++ file 'electricserialport.h'
**
** Created by: The Qt Meta Object Compiler version 67 (Qt 5.9.0)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../serial/electricserialport.h"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'electricserialport.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 67
#error "This file was generated using the moc from 5.9.0. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_ElectricSerialPort_t {
    QByteArrayData data[30];
    char stringdata0[299];
};
#define QT_MOC_LITERAL(idx, ofs, len) \
    Q_STATIC_BYTE_ARRAY_DATA_HEADER_INITIALIZER_WITH_OFFSET(len, \
    qptrdiff(offsetof(qt_meta_stringdata_ElectricSerialPort_t, stringdata0) + ofs \
        - idx * sizeof(QByteArrayData)) \
    )
static const qt_meta_stringdata_ElectricSerialPort_t qt_meta_stringdata_ElectricSerialPort = {
    {
QT_MOC_LITERAL(0, 0, 18), // "ElectricSerialPort"
QT_MOC_LITERAL(1, 19, 8), // "senddata"
QT_MOC_LITERAL(2, 28, 0), // ""
QT_MOC_LITERAL(3, 29, 4), // "data"
QT_MOC_LITERAL(4, 34, 11), // "receivedata"
QT_MOC_LITERAL(5, 46, 9), // "updateTHP"
QT_MOC_LITERAL(6, 56, 3), // "tmp"
QT_MOC_LITERAL(7, 60, 3), // "hum"
QT_MOC_LITERAL(8, 64, 3), // "pre"
QT_MOC_LITERAL(9, 68, 6), // "addLog"
QT_MOC_LITERAL(10, 75, 4), // "logs"
QT_MOC_LITERAL(11, 80, 11), // "receiveText"
QT_MOC_LITERAL(12, 92, 4), // "adds"
QT_MOC_LITERAL(13, 97, 4), // "text"
QT_MOC_LITERAL(14, 102, 8), // "sendText"
QT_MOC_LITERAL(15, 111, 12), // "updateVacuum"
QT_MOC_LITERAL(16, 124, 6), // "result"
QT_MOC_LITERAL(17, 131, 12), // "updateMoPump"
QT_MOC_LITERAL(18, 144, 21), // "updateSubSystem_State"
QT_MOC_LITERAL(19, 166, 7), // "address"
QT_MOC_LITERAL(20, 174, 6), // "status"
QT_MOC_LITERAL(21, 181, 17), // "updateValvesState"
QT_MOC_LITERAL(22, 199, 6), // "states"
QT_MOC_LITERAL(23, 206, 11), // "updateCuVol"
QT_MOC_LITERAL(24, 218, 7), // "closeFL"
QT_MOC_LITERAL(25, 226, 16), // "turnOn_OffMePump"
QT_MOC_LITERAL(26, 243, 4), // "flag"
QT_MOC_LITERAL(27, 248, 16), // "turnOn_OffMoPump"
QT_MOC_LITERAL(28, 265, 14), // "getVacuumGauge"
QT_MOC_LITERAL(29, 280, 18) // "openMechanicalPump"

    },
    "ElectricSerialPort\0senddata\0\0data\0"
    "receivedata\0updateTHP\0tmp\0hum\0pre\0"
    "addLog\0logs\0receiveText\0adds\0text\0"
    "sendText\0updateVacuum\0result\0updateMoPump\0"
    "updateSubSystem_State\0address\0status\0"
    "updateValvesState\0states\0updateCuVol\0"
    "closeFL\0turnOn_OffMePump\0flag\0"
    "turnOn_OffMoPump\0getVacuumGauge\0"
    "openMechanicalPump"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_ElectricSerialPort[] = {

 // content:
       7,       // revision
       0,       // classname
       0,    0, // classinfo
      16,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
      12,       // signalCount

 // signals: name, argc, parameters, tag, flags
       1,    1,   94,    2, 0x06 /* Public */,
       4,    1,   97,    2, 0x06 /* Public */,
       5,    3,  100,    2, 0x06 /* Public */,
       9,    1,  107,    2, 0x06 /* Public */,
      11,    2,  110,    2, 0x06 /* Public */,
      14,    2,  115,    2, 0x06 /* Public */,
      15,    1,  120,    2, 0x06 /* Public */,
      17,    1,  123,    2, 0x06 /* Public */,
      18,    2,  126,    2, 0x06 /* Public */,
      21,    1,  131,    2, 0x06 /* Public */,
      23,    1,  134,    2, 0x06 /* Public */,
      24,    1,  137,    2, 0x06 /* Public */,

 // slots: name, argc, parameters, tag, flags
      25,    1,  140,    2, 0x0a /* Public */,
      27,    1,  143,    2, 0x0a /* Public */,
      28,    0,  146,    2, 0x0a /* Public */,
      29,    0,  147,    2, 0x0a /* Public */,

 // signals: parameters
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::QByteArray,    3,
    QMetaType::Void, QMetaType::Float, QMetaType::Float, QMetaType::Float,    6,    7,    8,
    QMetaType::Void, QMetaType::QString,   10,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   12,   13,
    QMetaType::Void, QMetaType::Int, QMetaType::QString,   12,   13,
    QMetaType::Void, QMetaType::QString,   16,
    QMetaType::Void, QMetaType::QString,   16,
    QMetaType::Void, QMetaType::Int, QMetaType::Int,   19,   20,
    QMetaType::Void, QMetaType::QString,   22,
    QMetaType::Void, QMetaType::QString,    2,
    QMetaType::Void, QMetaType::Bool,    2,

 // slots: parameters
    QMetaType::Void, QMetaType::Bool,   26,
    QMetaType::Void, QMetaType::Bool,   26,
    QMetaType::QString,
    QMetaType::Bool,

       0        // eod
};

void ElectricSerialPort::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        ElectricSerialPort *_t = static_cast<ElectricSerialPort *>(_o);
        Q_UNUSED(_t)
        switch (_id) {
        case 0: _t->senddata((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 1: _t->receivedata((*reinterpret_cast< QByteArray(*)>(_a[1]))); break;
        case 2: _t->updateTHP((*reinterpret_cast< float(*)>(_a[1])),(*reinterpret_cast< float(*)>(_a[2])),(*reinterpret_cast< float(*)>(_a[3]))); break;
        case 3: _t->addLog((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 4: _t->receiveText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 5: _t->sendText((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< QString(*)>(_a[2]))); break;
        case 6: _t->updateVacuum((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 7: _t->updateMoPump((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 8: _t->updateSubSystem_State((*reinterpret_cast< int(*)>(_a[1])),(*reinterpret_cast< int(*)>(_a[2]))); break;
        case 9: _t->updateValvesState((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 10: _t->updateCuVol((*reinterpret_cast< QString(*)>(_a[1]))); break;
        case 11: _t->closeFL((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 12: _t->turnOn_OffMePump((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 13: _t->turnOn_OffMoPump((*reinterpret_cast< bool(*)>(_a[1]))); break;
        case 14: { QString _r = _t->getVacuumGauge();
            if (_a[0]) *reinterpret_cast< QString*>(_a[0]) = std::move(_r); }  break;
        case 15: { bool _r = _t->openMechanicalPump();
            if (_a[0]) *reinterpret_cast< bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    } else if (_c == QMetaObject::IndexOfMethod) {
        int *result = reinterpret_cast<int *>(_a[0]);
        void **func = reinterpret_cast<void **>(_a[1]);
        {
            typedef void (ElectricSerialPort::*_t)(QByteArray );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::senddata)) {
                *result = 0;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QByteArray );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::receivedata)) {
                *result = 1;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(float , float , float );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateTHP)) {
                *result = 2;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::addLog)) {
                *result = 3;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(int , QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::receiveText)) {
                *result = 4;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(int , QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::sendText)) {
                *result = 5;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateVacuum)) {
                *result = 6;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateMoPump)) {
                *result = 7;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(int , int );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateSubSystem_State)) {
                *result = 8;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateValvesState)) {
                *result = 9;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(QString );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::updateCuVol)) {
                *result = 10;
                return;
            }
        }
        {
            typedef void (ElectricSerialPort::*_t)(bool );
            if (*reinterpret_cast<_t *>(func) == static_cast<_t>(&ElectricSerialPort::closeFL)) {
                *result = 11;
                return;
            }
        }
    }
}

const QMetaObject ElectricSerialPort::staticMetaObject = {
    { &QThread::staticMetaObject, qt_meta_stringdata_ElectricSerialPort.data,
      qt_meta_data_ElectricSerialPort,  qt_static_metacall, nullptr, nullptr}
};


const QMetaObject *ElectricSerialPort::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *ElectricSerialPort::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_ElectricSerialPort.stringdata0))
        return static_cast<void*>(const_cast< ElectricSerialPort*>(this));
    return QThread::qt_metacast(_clname);
}

int ElectricSerialPort::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QThread::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<int*>(_a[0]) = -1;
        _id -= 16;
    }
    return _id;
}

// SIGNAL 0
void ElectricSerialPort::senddata(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 0, _a);
}

// SIGNAL 1
void ElectricSerialPort::receivedata(QByteArray _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 1, _a);
}

// SIGNAL 2
void ElectricSerialPort::updateTHP(float _t1, float _t2, float _t3)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)), const_cast<void*>(reinterpret_cast<const void*>(&_t3)) };
    QMetaObject::activate(this, &staticMetaObject, 2, _a);
}

// SIGNAL 3
void ElectricSerialPort::addLog(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 3, _a);
}

// SIGNAL 4
void ElectricSerialPort::receiveText(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 4, _a);
}

// SIGNAL 5
void ElectricSerialPort::sendText(int _t1, QString _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 5, _a);
}

// SIGNAL 6
void ElectricSerialPort::updateVacuum(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 6, _a);
}

// SIGNAL 7
void ElectricSerialPort::updateMoPump(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 7, _a);
}

// SIGNAL 8
void ElectricSerialPort::updateSubSystem_State(int _t1, int _t2)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)), const_cast<void*>(reinterpret_cast<const void*>(&_t2)) };
    QMetaObject::activate(this, &staticMetaObject, 8, _a);
}

// SIGNAL 9
void ElectricSerialPort::updateValvesState(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 9, _a);
}

// SIGNAL 10
void ElectricSerialPort::updateCuVol(QString _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 10, _a);
}

// SIGNAL 11
void ElectricSerialPort::closeFL(bool _t1)
{
    void *_a[] = { nullptr, const_cast<void*>(reinterpret_cast<const void*>(&_t1)) };
    QMetaObject::activate(this, &staticMetaObject, 11, _a);
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
