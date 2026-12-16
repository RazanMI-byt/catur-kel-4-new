/****************************************************************************
** Meta object code from reading C++ file 'engine_controller.hpp'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../../gui/src/engine_controller.hpp"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'engine_controller.hpp' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN16EngineControllerE_t {};
} // unnamed namespace

template <> constexpr inline auto EngineController::qt_create_metaobjectdata<qt_meta_tag_ZN16EngineControllerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "EngineController",
        "stateChanged",
        "",
        "EngineController::State",
        "state",
        "searchInfoReceived",
        "EngineController::SearchInfo",
        "info",
        "bestMoveReceived",
        "EngineController::BestMove",
        "bestmove",
        "errorOccurred",
        "message",
        "engineEvent",
        "event_type",
        "detail",
        "State",
        "Stopped",
        "Starting",
        "Ready",
        "Searching",
        "Stopping",
        "Failed",
        "ScoreBound",
        "Exact",
        "Lower",
        "Upper"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'stateChanged'
        QtMocHelpers::SignalData<void(EngineController::State)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'searchInfoReceived'
        QtMocHelpers::SignalData<void(EngineController::SearchInfo)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 6, 7 },
        }}),
        // Signal 'bestMoveReceived'
        QtMocHelpers::SignalData<void(EngineController::BestMove)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 9, 10 },
        }}),
        // Signal 'errorOccurred'
        QtMocHelpers::SignalData<void(QString)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 12 },
        }}),
        // Signal 'engineEvent'
        QtMocHelpers::SignalData<void(QString, QString)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 14 }, { QMetaType::QString, 15 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
        // enum 'State'
        QtMocHelpers::EnumData<State>(16, 16, QMC::EnumIsScoped).add({
            {   17, State::Stopped },
            {   18, State::Starting },
            {   19, State::Ready },
            {   20, State::Searching },
            {   21, State::Stopping },
            {   22, State::Failed },
        }),
        // enum 'ScoreBound'
        QtMocHelpers::EnumData<ScoreBound>(23, 23, QMC::EnumIsScoped).add({
            {   24, ScoreBound::Exact },
            {   25, ScoreBound::Lower },
            {   26, ScoreBound::Upper },
        }),
    };
    return QtMocHelpers::metaObjectData<EngineController, qt_meta_tag_ZN16EngineControllerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject EngineController::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16EngineControllerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16EngineControllerE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN16EngineControllerE_t>.metaTypes,
    nullptr
} };

void EngineController::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<EngineController *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->stateChanged((*reinterpret_cast< std::add_pointer_t<EngineController::State>>(_a[1]))); break;
        case 1: _t->searchInfoReceived((*reinterpret_cast< std::add_pointer_t<EngineController::SearchInfo>>(_a[1]))); break;
        case 2: _t->bestMoveReceived((*reinterpret_cast< std::add_pointer_t<EngineController::BestMove>>(_a[1]))); break;
        case 3: _t->errorOccurred((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 4: _t->engineEvent((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< EngineController::State >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< EngineController::SearchInfo >(); break;
            }
            break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< EngineController::BestMove >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (EngineController::*)(EngineController::State )>(_a, &EngineController::stateChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (EngineController::*)(EngineController::SearchInfo )>(_a, &EngineController::searchInfoReceived, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (EngineController::*)(EngineController::BestMove )>(_a, &EngineController::bestMoveReceived, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (EngineController::*)(QString )>(_a, &EngineController::errorOccurred, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (EngineController::*)(QString , QString )>(_a, &EngineController::engineEvent, 4))
            return;
    }
}

const QMetaObject *EngineController::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *EngineController::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN16EngineControllerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int EngineController::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    }
    return _id;
}

// SIGNAL 0
void EngineController::stateChanged(EngineController::State _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void EngineController::searchInfoReceived(EngineController::SearchInfo _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void EngineController::bestMoveReceived(EngineController::BestMove _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void EngineController::errorOccurred(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void EngineController::engineEvent(QString _t1, QString _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}
QT_WARNING_POP
