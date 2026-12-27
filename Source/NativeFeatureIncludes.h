/*
 *  Copyright (c) 2014, Oculus VR, Inc.
 *  All rights reserved.
 *
 *  This source code is licensed under the BSD-style license found in the
 *  LICENSE file in the root directory of this source tree. An additional grant 
 *  of patent rights can be found in the PATENTS file in the same directory.
 *
 */

// If you want to change these defines, put them in NativeFeatureIncludesOverrides so your changes are not lost when updating UncNet
// The user should not edit this file
#include "NativeFeatureIncludesOverrides.h"

#ifndef __NATIVE_FEATURE_INCLDUES_H
#define __NATIVE_FEATURE_INCLDUES_H

// Uncomment below defines, and paste to NativeFeatureIncludesOverrides.h, to exclude plugins that you do not want to build into the static library, or DLL
// These are not all the plugins, only those that are in the core library
// Other plugins are located in DependentExtensions
// #define _UNCNET_SUPPORT_ConnectionGraph2 0
// #define _UNCNET_SUPPORT_DirectoryDeltaTransfer 0
// #define _UNCNET_SUPPORT_FileListTransfer 0
// #define _UNCNET_SUPPORT_FullyConnectedMesh2 0
// #define _UNCNET_SUPPORT_MessageFilter 0
// #define _UNCNET_SUPPORT_NatPunchthroughClient 0
// #define _UNCNET_SUPPORT_NatPunchthroughServer 0
// #define _UNCNET_SUPPORT_NatTypeDetectionClient 0
// #define _UNCNET_SUPPORT_NatTypeDetectionServer 0
// #define _UNCNET_SUPPORT_PacketLogger 0
// #define _UNCNET_SUPPORT_ReadyEvent 0
// #define _UNCNET_SUPPORT_ReplicaManager3 0
// #define _UNCNET_SUPPORT_Router2 0
// #define _UNCNET_SUPPORT_RPC4Plugin 0
// #define _UNCNET_SUPPORT_TeamBalancer 0
// #define _UNCNET_SUPPORT_TeamManager 0
// #define _UNCNET_SUPPORT_UDPProxyClient 0
// #define _UNCNET_SUPPORT_UDPProxyCoordinator 0
// #define _UNCNET_SUPPORT_UDPProxyServer 0
// #define _UNCNET_SUPPORT_ConsoleServer 0
// #define _UNCNET_SUPPORT_UncNetTransport 0
// #define _UNCNET_SUPPORT_TelnetTransport 0
// #define _UNCNET_SUPPORT_TCPInterface 0
// #define _UNCNET_SUPPORT_LogCommandParser 0
// #define _UNCNET_SUPPORT_UncNetCommandParser 0
// #define _UNCNET_SUPPORT_EmailSender 0
// #define _UNCNET_SUPPORT_HTTPConnection 0
// #define _UNCNET_SUPPORT_HTTPConnection2 0
// #define _UNCNET_SUPPORT_PacketizedTCP 0
// #define _UNCNET_SUPPORT_TwoWayAuthentication 0

// SET DEFAULTS IF UNDEFINED
#ifndef LIBCAT_SECURITY
#define LIBCAT_SECURITY 0
#endif
#ifndef _UNCNET_SUPPORT_ConnectionGraph2
#define _UNCNET_SUPPORT_ConnectionGraph2 1
#endif
#ifndef _UNCNET_SUPPORT_DirectoryDeltaTransfer
#define _UNCNET_SUPPORT_DirectoryDeltaTransfer 1
#endif
#ifndef _UNCNET_SUPPORT_FileListTransfer
#define _UNCNET_SUPPORT_FileListTransfer 1
#endif
#ifndef _UNCNET_SUPPORT_FullyConnectedMesh
#define _UNCNET_SUPPORT_FullyConnectedMesh 1
#endif
#ifndef _UNCNET_SUPPORT_FullyConnectedMesh2
#define _UNCNET_SUPPORT_FullyConnectedMesh2 1
#endif
#ifndef _UNCNET_SUPPORT_MessageFilter
#define _UNCNET_SUPPORT_MessageFilter 1
#endif
#ifndef _UNCNET_SUPPORT_NatPunchthroughClient
#define _UNCNET_SUPPORT_NatPunchthroughClient 1
#endif
#ifndef _UNCNET_SUPPORT_NatPunchthroughServer
#define _UNCNET_SUPPORT_NatPunchthroughServer 1
#endif
#ifndef _UNCNET_SUPPORT_NatTypeDetectionClient
#define _UNCNET_SUPPORT_NatTypeDetectionClient 1
#endif
#ifndef _UNCNET_SUPPORT_NatTypeDetectionServer
#define _UNCNET_SUPPORT_NatTypeDetectionServer 1
#endif
#ifndef _UNCNET_SUPPORT_PacketLogger
#define _UNCNET_SUPPORT_PacketLogger 1
#endif
#ifndef _UNCNET_SUPPORT_ReadyEvent
#define _UNCNET_SUPPORT_ReadyEvent 1
#endif
#ifndef _UNCNET_SUPPORT_ReplicaManager3
#define _UNCNET_SUPPORT_ReplicaManager3 1
#endif
#ifndef _UNCNET_SUPPORT_Router2
#define _UNCNET_SUPPORT_Router2 1
#endif
#ifndef _UNCNET_SUPPORT_RPC4Plugin
#define _UNCNET_SUPPORT_RPC4Plugin 1
#endif
#ifndef _UNCNET_SUPPORT_TeamBalancer
#define _UNCNET_SUPPORT_TeamBalancer 1
#endif
#ifndef _UNCNET_SUPPORT_TeamManager
#define _UNCNET_SUPPORT_TeamManager 1
#endif
#ifndef _UNCNET_SUPPORT_UDPProxyClient
#define _UNCNET_SUPPORT_UDPProxyClient 1
#endif
#ifndef _UNCNET_SUPPORT_UDPProxyCoordinator
#define _UNCNET_SUPPORT_UDPProxyCoordinator 1
#endif
#ifndef _UNCNET_SUPPORT_UDPProxyServer
#define _UNCNET_SUPPORT_UDPProxyServer 1
#endif
#ifndef _UNCNET_SUPPORT_ConsoleServer
#define _UNCNET_SUPPORT_ConsoleServer 1
#endif
#ifndef _UNCNET_SUPPORT_UncNetTransport
#define _UNCNET_SUPPORT_UncNetTransport 1
#endif
#ifndef _UNCNET_SUPPORT_TelnetTransport
#define _UNCNET_SUPPORT_TelnetTransport 1
#endif
#ifndef _UNCNET_SUPPORT_TCPInterface
#define _UNCNET_SUPPORT_TCPInterface 1
#endif
#ifndef _UNCNET_SUPPORT_LogCommandParser
#define _UNCNET_SUPPORT_LogCommandParser 1
#endif
#ifndef _UNCNET_SUPPORT_UncNetCommandParser
#define _UNCNET_SUPPORT_UncNetCommandParser 1
#endif
#ifndef _UNCNET_SUPPORT_EmailSender
#define _UNCNET_SUPPORT_EmailSender 1
#endif
#ifndef _UNCNET_SUPPORT_HTTPConnection
#define _UNCNET_SUPPORT_HTTPConnection 1
#endif
#ifndef _UNCNET_SUPPORT_HTTPConnection2
#define _UNCNET_SUPPORT_HTTPConnection2 1
#endif
#ifndef _UNCNET_SUPPORT_PacketizedTCP
#define _UNCNET_SUPPORT_PacketizedTCP 1
#endif
#ifndef _UNCNET_SUPPORT_TwoWayAuthentication
#define _UNCNET_SUPPORT_TwoWayAuthentication 1
#endif
#ifndef _UNCNET_SUPPORT_CloudClient
#define _UNCNET_SUPPORT_CloudClient 1
#endif
#ifndef _UNCNET_SUPPORT_CloudServer
#define _UNCNET_SUPPORT_CloudServer 1
#endif
#ifndef _UNCNET_SUPPORT_DynDNS
#define _UNCNET_SUPPORT_DynDNS 1
#endif
#ifndef _UNCNET_SUPPORT_Rackspace
#define _UNCNET_SUPPORT_Rackspace 1
#endif
#ifndef _UNCNET_SUPPORT_FileOperations
#define _UNCNET_SUPPORT_FileOperations 1
#endif
#ifndef _UNCNET_SUPPORT_UDPForwarder
#define _UNCNET_SUPPORT_UDPForwarder 1
#endif
#ifndef _UNCNET_SUPPORT_StatisticsHistory
#define _UNCNET_SUPPORT_StatisticsHistory 1
#endif
#ifndef _UNCNET_SUPPORT_LibVoice
#define _UNCNET_SUPPORT_LibVoice 0
#endif
#ifndef _UNCNET_SUPPORT_RelayPlugin
#define _UNCNET_SUPPORT_RelayPlugin 1
#endif

// Take care of dependencies
#if _UNCNET_SUPPORT_DirectoryDeltaTransfer==1
#undef _UNCNET_SUPPORT_FileListTransfer
#define _UNCNET_SUPPORT_FileListTransfer 1
#endif
#if _UNCNET_SUPPORT_FullyConnectedMesh2==1
#undef _UNCNET_SUPPORT_ConnectionGraph2
#define _UNCNET_SUPPORT_ConnectionGraph2 1
#endif
#if _UNCNET_SUPPORT_TelnetTransport==1
#undef _UNCNET_SUPPORT_PacketizedTCP
#define _UNCNET_SUPPORT_PacketizedTCP 1
#endif
#if _UNCNET_SUPPORT_PacketizedTCP==1 || _UNCNET_SUPPORT_EmailSender==1 || _UNCNET_SUPPORT_HTTPConnection==1
#undef _UNCNET_SUPPORT_TCPInterface
#define _UNCNET_SUPPORT_TCPInterface 1
#endif












#endif // __NATIVE_FEATURE_INCLDUES_H
