function adminLogin() {
    const username = document.getElementById('adminUsername').value;
    const password = document.getElementById('adminPassword').value;

    if (username === 'admin' && password === 'password123') {
        alert('Admin login successful!');
        // Redirect to admin dashboard (you can implement this page separately)
        window.location.href = "admin-dashboard.html";
    } else {
        alert('Invalid admin credentials!');
    }
}

function parentLogin() {
    const studentId = document.getElementById('studentId').value;

    if (studentId) {
        alert(`Parent login successful for Student ID: ${studentId}`);
        // Redirect to parent dashboard (you can implement this page separately)
        window.location.href = "parent-dashboard.html";
    } else {
        alert('Please enter a valid Student ID!');
    }
}
