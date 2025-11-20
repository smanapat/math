pipeline {
    agent any

    options {
        timestamps()
    }

    stages {
        stage('Checkout') {
            steps {
                // Uses the same repo/branch that triggered the job
                checkout scm
            }
        }

        stage('Build') {
            steps {
                sh 'make -j$(nproc)'
            }
        }
    post {
        success {
            githubNotify context: 'jenkins/build',
                         status: 'SUCCESS',
                         description: 'Build passed'
        }
        failure {
            githubNotify context: 'jenkins/build',
                         status: 'FAILURE',
                         description: 'Build failed'
        }
    }

    }
}

